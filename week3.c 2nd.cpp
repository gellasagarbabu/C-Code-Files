#include<stdio.h>
int main()
{
	int i,j;
	printf("enter the i value:");
	scanf("%d",&i);
	int temp1=i++;
	int temp2=++i;
	j=temp1+temp2;
	printf("i=%d,j=%d\n",i,j);
	return 0;
}
