/* Task description:
Write a recursive function to print the elements of an array a) forwards b) backwards. Both functions should receive the array and its size on the parameter list. 
Create in main an array of five, and another one of ten integers (initialized). Call both functions for both arrays.

*/


#include <stdio.h>

void printforward(int arr[], int index, int size){
   if (index==size)
     return;
      printf("%d ", arr[index]);
      printforward(arr, index+1, size);
}


void printbackward(int arr[], int index, int size){
   if (index==size)
      return;
   printf("%d ", arr[size-index-1]);
   printbackward(arr, index+1, size);
}



int main(){
  int arr1[5]={1, 2, 3, 4, 5};
  int arr2[10]={1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
   
  printforward(arr1,0, 5);
  printf("\n");
  printbackward(arr1,0, 5);
printf("\n");
  printforward(arr2,0, 10);
  printf("\n");
  printbackward(arr2,0, 10);

  return 0;
}
