#include<stdio.h>
void check(int n)
{
 int n1=n;
 int sum=0;
 while (n1!=0)
 {
int x=0;
x=n1%10;
sum+=x;
n1/=10;
 }
 if (n%sum==0)
 {
    printf ("the given number is an harshad number");
 }
 else 
 {
 printf ("the given number is not  an harshd number");
 }
 
}
int main()
{
    int n;
    printf("enter a number");
    scanf("%d",&n);
    check(n);
}