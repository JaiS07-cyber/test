#include<stdio.h>
void main()
{
  int n,i;
  printf("enter the value of n:-");
  scanf("%d",&n);
  
  printf("\nthe number is %d",n);
  
  for(i=n;i>=1;i--)
  {
    printf("\n%d",i);
  }
}

