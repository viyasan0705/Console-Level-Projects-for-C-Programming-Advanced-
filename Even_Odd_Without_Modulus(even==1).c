#include<stdio.h>

void main()
{
    int n,even=0;
    printf("Enter Number:");
    scanf("%d",&n);
    
    for(int i=0;i<=n;i+=2)
    {
        if(i==n)
        {
            even==1;
            break;
        }
        
    }
    if(even)
    {
        printf("Even");
    }
    else
    {
        printf("Odd");
    }
}