#include<stdio.h>
int main(){
float length, breadth, area, perimeter;
printf("enter the length");
scanf("%f", &length);
printf("enter the breadth");
scanf("%f", &breadth);
area = length * breadth;
perimeter = 2 * (length + breadth);
printf("area of rectangle = %.2f\n", area);
printf("perimeter of rectangle = %.2f\n", perimeter);
   return 0;
}