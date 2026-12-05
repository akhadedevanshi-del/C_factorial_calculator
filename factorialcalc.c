#include<stdio.h>
int main()
{
	int n,i,f=1;
	printf("enter the number \n");
	scanf("%d",&n);
	
	for(i=1;i<=5;i++)
	{
		f=f*i;
	}
	printf("factorial=%d",f);
	return 0;

}
