#include <stdio.h>

int add(int,int);

int main()
{
	int a,b,c;
	
	a=6;
	b=4;

	c=add(a,b);
	
	printf("\n%d + %d = %d",a,b,c);
	
	return 0;
}

int add(int p, int q)
{
	return p+q;
}
