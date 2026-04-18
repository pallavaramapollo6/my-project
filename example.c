#include<stdio.h> 
void main() 
{ 
	int a = 10;
	printf("%d\n", a);
	FILE *a; 
	a=fopen("breeze.txt","w");
	if(a == NULL) 
	{ 
		printf("file not create"); 
	} 
	else 
	{ 
		printf("file is created"); 
		fclose(a); 
	} 
} 
