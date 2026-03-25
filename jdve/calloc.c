#include <stdio.h>
#include "functions.h"
#include <stdlib.h>
int main(){
    int n, i;
    int *ptr;

    printf("Enter number of element: ");
    scanf("%d", &n);

    ptr = (int*)calloc(n, sizeof(int));

    if(ptr == NULL){
        printf("Memory allocation failed\n");
        return 1;               
    }

    printf("\ninitial vlaue (after calloc): ");
    displayData(ptr, n);


    printf("\nEnter value:");
    for(i = 0; i < n; i++){
        scanf("%d", ptr + i);
    }
    printf("Values are: ");
    displayData(ptr,n);

    free(ptr);

    return 0;
}