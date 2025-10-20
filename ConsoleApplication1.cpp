#include<stdio.h> 
int main(){
	int unit;
	scanf("%d",&unit);
	float y = 0.8*(unit)*(unit<=100)+
		((unit-100)+(0.8*(100)))*(unit>100&&unit<=300)+
		(100*0.8+200+1.5*(unit-300))*(unit>300);
	float bill = y+100;
	float extrabill=bill+(bill*0.1)*(bill>=400);
	printf("%f\n",extrabill); return 0; }