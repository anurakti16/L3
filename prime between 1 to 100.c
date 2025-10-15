#include<stdio.h>
int main()
{
    int i,j,c;

    printf("prime number betweeb 1 to 500 are: \n");

    for(i=2;i<=500;i++)
    {
        c=0;
        {
        for(j=1;j<=i;j++)
        {
            if(i%j==0)
            {
                c++;
            }
        }
        if(c==2)
        {
            printf("%d",i);
        }
    }
    printf("\n");
}
