#include <stdio.h>

int add(int,int,int);

int main()
{
	int a,b,c,d;
	float avg;
	
	a=6;
	b=4;
	c=9;
	
	d=add(a,b,c);
	avg=(float)d/3;
	
	printf("\n%d + %d + %d = %d",a,b,c,d);
	printf("\nAverage = %.2f", avg);
	
	return 0;
}

int add(int p, int q, int r)
{
	return p+q+r;
}


