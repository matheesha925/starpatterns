#include <stdio.h>
#include <stdlib.h>


  int main() {

    int i,j;
    for(  i = 1; i <=10; i+2)
        {
        for ( j =1; j <=5; j++)

            {
             printf("*");
            }
        printf("\n");
    }
    for(i = 7;i>=1;i-2)
    {
        for(j=1;j<=i;j++)
        {
          printf("*");


    }
    printf("\n");
  }

    return 0;
}



