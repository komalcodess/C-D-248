#include <stdio.h>
#include <string.h>
struct book{
char title[20];
char author[20];
float price;
};
int main(){
struct book b1,b2;
printf("Enter the title of the book: ");
scanf(" %[^\n]",b1.title);
printf("Enter the author of the book: ");
scanf(" %s",b1.author);
printf("Enter the price of the book: ");
scanf(" %f",&b1.price);  
printf("Enter the title of the book: ");
scanf(" %[^\n]",b2.title);
printf("Enter the author of the book: ");
scanf(" %s",b2.author);
printf("Enter the price of the book: ");
scanf(" %f",&b2.price);  

float exp=b1.price;
char high[20];
strcpy(high,b1.title);
if(b2.price>exp)
{
    exp=b2.price;
    strcpy(high,b2.title);
}
float low=b1.price;
char lowest[20];
strcpy(lowest,b1.title);
if(b2.price<low)
{
    low=b2.price;
    strcpy(lowest,b2.title);
}
printf("The book with the highest price is: %.2f with the title %s\n",exp,high);
printf("The book with the lowest price is: %.2f with the title %s\n",low,lowest);    
}