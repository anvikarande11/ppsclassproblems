#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i=0;
    int * j ;
    j=&i;
    printf("Addres of i=%u\n",&i);
    printf("Addres of i=%u\n",j);
    printf("Address of j=%u\n",&j);
    printf("Value of i=%d\n",i);
    printf("Value of i=%d\n",*j);
    printf("Value of i=%d\n",*(&i));
    printf("Value of j=%d",j);





    return 0;
}
