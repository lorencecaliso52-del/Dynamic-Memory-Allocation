#include <stdio.h>
#include "function.h"
#include <stdlib.h>

int main(){
    int n, i;
    int *ptr;
    char choice;

    printf("Enter number of Elements: ");
    scanf("%d", &n);

    ptr = (int*)malloc(n* sizeof(int));

    if(ptr == NULL){
        printf("Memory allocation failed\n");
        return 1;

    }

    printf("Enter value: ");
    for(i = 0; i < n; i++){
        scanf("%d", ptr + i);
    }

    printf("Values are: ");
    displayData(ptr,n);

    printf("\nDo you want to add more elements? (Y/N)");
    scanf(" %c", &choice);

    if (choice == 'Y' || choice == 'y');
    {
        int extra;

        printf("How many element do you want to add?: ");
        scanf("%d", &extra);

        int *temp=realloc(ptr, (n + extra) * sizeof(int));
        if (temp == NULL)
        {
            printf("Reallocation Failed!\n");
        }else{
            ptr = temp;
            printf("Enter addition Elements: ");
            for(i = n; i < n + extra; i++){
                scanf("%d", ptr + i);
            }
            n = n + extra;
            printf("Upload Elements: ");
            displayData(ptr, n);
        }
    }
    
    free(ptr);

    return 0;
}
 