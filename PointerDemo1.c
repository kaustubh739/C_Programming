# include<stdio.h>

int main()

{

    int iValue = 11;
    char cValue ='M';

    int *iPtr = &iValue;
    char *cPtr = &cValue;

    printf("Sizeof iptr : %d\n",sizeof(iPtr)); //100
    printf("Sizeof cptr : %d\n",sizeof(cPtr)); //200

    return 0;
}