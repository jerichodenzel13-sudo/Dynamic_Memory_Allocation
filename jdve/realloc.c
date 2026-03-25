#include <stdio.h>
#include "functions.h"
#include <stdlib.h>
int main(){
    int n, i;
    int *ptr;
    char choice;

    printf("Enter number of element: ");
    scanf("%d", &n);

    ptr = (int*)malloc(n * sizeof(int));

    if(ptr == NULL){
        printf("Memory allocation failed\n");
        return 1;               
    }


    printf("Enter value: \n");
    for(i = 0; i < n; i++){
        scanf(" %d", ptr + i);
    }
    printf("Values are: ");
    displayData(ptr , n );

    printf("\n Do you want to continue? (Y/N): ");
    scanf(" %c", &choice);

    if(choice == 'Y'|| choice == 'N'){
        int extra;

        printf("HOW MANY ELEMENTS DO YOU WANT TO ADD?: ");
        scanf(" %d", &extra);

        int *temp=realloc(ptr,(n + extra) * sizeof(int));
        if(temp == NULL )
        {
            printf("Reallocation Failed!\n");
        } else {
            ptr = temp;
            printf("Enter addtion Element: ");
            for (i = n; i < n + extra; i++){
                scanf(" %d", ptr + i);
            }
            n = n + extra;
            printf("Updated Element: ");
            displayData(ptr ,n );
        }
    }

    free (ptr);
    return 0;
}