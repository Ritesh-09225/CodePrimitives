#include <stdio.h>
int EvenOdd(int a);
int prime(int a);
int pal(int a);

void main()
{
int n;
printf("Enter the number:\n");
scanf("%d",&n);
int a=EvenOdd(n);
if(a==1)
{
printf("%d is Even\n",n);
}
else
{
printf("%d is Odd\n",n);
}
int b=prime(n);
if(b==1)
{
printf("%d is Prime\n",n);
}
else
{
printf("%d is Not Prime\n",n);
}
int c=pal(n);
if(c==1)
{
printf("%d is Palindrome\n",n);
}
else
{
printf("%d is Not Palindrome\n",n);
}
}
int EvenOdd(int a)
{
if(a%2==0)
{
return 1;
}
else
{
return 0;
}
}
int prime(int a)
{
int c=0;
for(int i=1;i<=a;i++)
{
if(a%i==0)
{
c++;
}
}
if(c==2)
{
return 1;
}
else
{
return 0;
}
}
int pal(int a)
{
int temp=a;
int rev=0;
while(temp>0)
{
int rem=temp%10;
 rev=rev*10+rem;
temp=temp/10;
}
if(rev==a)
{
return 1;
}
else
{
return 0;
}
}



