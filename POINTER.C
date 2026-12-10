#include<stdio.h>
#include<stdlib.h>
struct name
{
int a;
float b;
char c[30];
};
int main()
{
struct name *ptr;
int i,n;
printf("Enter n:");
scanf("%d",&n);
ptr=(struct name*)malloc(n*sizeof(struct name));

