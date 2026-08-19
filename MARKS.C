#include <stdio.h>
#include <conio.h>
void main()
{
  int rollno;
  float m1,m2,m3,m4,m5;
  float total,percentage;
  clrscr();
  printf("enter roll numbeer");
  scanf("%d",&rollno);
  printf("enter marks of 5 subjects");
  scanf("%f%f%f%f%f",&m1,&m2,&m3,&m4,&m5);
  total=m1+m2+m3+m4+m5;
  percentage=total/5;
  printf("\nroll number:%d",rollno);
  printf("\ntotal marks:%2f",total);
  printf("\npercentage:%2f%%",percentage);
  if (percentage>=35)
  printf("\nresult   :pass");
  else
  printf("\nresult   :fail");
  if (percentage>=75)
  printf("\ngrade    :distinction");
  else if (percentage>=60)
  printf("\ngrade    :frist class");
  else if (percentage>=50)
  printf("\ngrade    :second class");
  else if (percentage>=35)
  printf("\ngrade    :pass class");
  else
  printf("\ngrade    :fail");
  getch();
}

