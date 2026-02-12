#include <stdio.h>
#include <stdlib.h>
#include <math.h>


int main()
{
    int n1,n2;
    int gcd = 0;

    scanf("%i",&n1);
    scanf("%i",&n2);
    if(n1==n2)
    {
        printf("%i",n1);

    }

     else if(n2==0)
    {

    printf("%i",n1);

    }
      else if(n1==0)

    {    printf("%i",n2);

    }
    else {
   for(int i = 1; i<=n1 && i<=n2 ; ++i)
   {
       if(n1%i==0 && n2%i == 0)
       {

           gcd = i;
       }


   }printf("%i \n",gcd);}

    return 0;
}
