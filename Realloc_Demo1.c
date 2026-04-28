#include<stdio.h>
#include<stdlib.h>
int main()
{
    int length = 0;
    int *Arr = NULL;
    //Step 1: Allocate the memory
    Arr = (int *)malloc(5 * sizeof(int)); //20 bytes

    //step 2 : Use the memory

    Arr = (int *)realloc(Arr,10*sizeof(int)); //40

    // step 3 : Free the memory

    free(Arr);
    return 0;
}