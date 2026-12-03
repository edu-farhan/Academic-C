#include<stdio.h>
// inserting values in an array
int main(){
    int n;
    printf("inter the size of the array: ");
    scanf("%d", &n);

    int array[n];

    for(int i = 0; i < n; i++){
        printf("enter the %d value of the array: ", (i + 1));
        scanf("%d", &array[i]);
    }

    for(int j = 0; j < n; j++){
        printf("value of index %d is: %d \n",j, array[j]);
    }

    return 0;
}