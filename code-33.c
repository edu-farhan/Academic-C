#include<stdio.h>
// Searchring Algorithm - Linear Search - without function

void search(int array[], int m, int x){
    // to check if the value is there or not
    int counter = 0;

    for(int i = 0; i < m; i++){
        if(array[i] == x){
            printf("the index of %d is %d \n", x, i);
            counter = 1;
            break;
        }
    }

    // instead of !counter, counter == 0 can also be used
    if(!counter){
        printf("No value found \n");
    }
}
int main(){
    int array[] = {6, 11, 49, 8, 3, 37, 2, 93, 52};

    // returns the size of the array
    int m = sizeof(array) / sizeof(array[0]);

    int x;
    printf("enter the number to find in the array: ");
    scanf("%d", &x);

    search(array, m ,x);

    return 0;
}