#include<stdio.h>
void swap(int c,float a[c])
{
 float temp;
 int swap1=0;
 for (int i=0;i<(c/2);i+=4)
 {
    if (i+2>=c)
    {
        break;
    }
    else
    {
        temp=a[i];
        a[i]=a[i+2];
        a[i+2]=temp;
        swap1++;
    }

 }
 for (int j=0;j<c;j++)
 {
   printf("%.2f",a[j]);
 }
 printf("number of swaps performed are %d",swap1);
}
int main()
{
    int N;
    scanf("%d",&N);
    float a[N];
    if (N>=1 && N<=100)
    {
        for (int i=0;i<N;i++)
        {
            float each_price;
            scanf("%f ",&each_price);
            if (each_price>=0.01 && each_price<=100000.00)
            {
                a[i]=each_price;
            }
            
        }
      swap(N,a);
    }
}