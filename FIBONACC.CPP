#include<stdio.h>
#include<conio.h>
void main()
{
	int i,n,t1=0,t2=1,nextnumber;
	clrscr();
	printf("enter a number");
	scanf("%d",&n);
	printf("enter fibonacci series");
	for(i=1;i<=n;i++)
	{
		nextnumber=t1+t2;
		t1=t2;
		t2=nextnumber;
		printf("\n%d",nextnumber);

	}
	getch();
}









