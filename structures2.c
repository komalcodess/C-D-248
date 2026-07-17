#include <stdio.h>
struct student{
char name[20];
int age;
float marks;
};
int main()
{
struct student k1,k2;
printf("Enter the name of the student: ");
scanf("%s",k1.name);
printf("Enter the age of the student: ");
scanf("%d",&k1.age);
printf("Enter the marks of the student: ");
scanf("%f",&k1.marks);
printf("Enter the name of the student: ");
scanf("%s",k2.name);
printf("Enter the age of the student: ");
scanf("%d",&k2.age);
printf("Enter the marks of the student: ");
scanf("%f",&k2.marks);

printf("The name of the studnet is: %s\n",k1.name);
printf("The age of the studnet is: %d\n",k1.age);
printf("The marks of the studnet is: %.2f\n",k1.marks);
printf("The name of the studnet is: %s\n",k2.name);
printf("The age of the studnet is: %d\n",k2.age);
printf("The marks of the studnet is: %.2f\n",k2.marks);

float avg=(k1.marks+k2.marks)/2.0;
printf("The average marks of both the students is: %.2f",avg);



}