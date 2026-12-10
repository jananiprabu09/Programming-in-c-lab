#include<stdio.h>
#include<conio.h>
void main()
{
int rev=0,rev1=0,n,b,c,rem,a;
clrscr();
printf("Enter the number:");
scanf("%d",&n);
c=n*n;
a=n;
while(n>0)
{
rem=n%10;
rev=rev*10+rem;
n=n/10;
}
b=rev*rev;
while(b>0)
{
rem=b%10;
rev1=rev1*10+rem;
b=b/10;
}
if(rev1==c)
printf("This is Adam Number: %d",a);
else
printf("This is Not Adam number");
getch();
}

































