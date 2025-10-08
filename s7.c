// find the largest element in 1d array

#include<stdio.h>
int main()
{
  int arr[6]={4,9,6,3,1,7};
  int lar,i;
    lar=arr[0];   // assuming 1st is largest
  for(i=1;i<5;i++)
  {
    if(arr[i]>lar)
    {
      lar=arr[i];
    }
  }
  printf("\n largest element in array : %d",lar);
  return 0;
}
