#include<stdio.h>
#include<conio.h>
#include<string.h>
#include<stdlib.h>
struct book
{
char name[50];
long int DOI,DOR;
};
void main()
{
char name[50],email[20],user_name[50],id[50];
int password,mobile_no,login_password,ch,ch2;
clrscr();
while(1)
{
printf("\neter your choice\nenter 1 for register\nenter 2 for login\nenter 3 for choose books\nenter 4 for exit");
scanf("%d",&ch);
switch(ch)
{
case 1:
printf("enter your name=");
scanf("%s",&name);
printf("enter your email=");
scanf("%s",&email);
printf("enter your mobile no.=");
scanf("%d",&mobile_no);
printf("creat your user name=");
scanf("%s",&id);
printf("creat your password");
scanf("%d",&password);
printf("-----------register succesfully-------------");
break;
case 2:
printf("enter your user name=");
scanf("%s",&user_name);
printf ("enter your user password=");
scanf("%d",&login_password);
if(strcmp(id,user_name)==0 && strcmp(password,login_password)==0){
printf("--------welcome in our library---------");
printf("\n----------------successfull----------");
}
else
{
printf("\n--------------unsuccessful-----------");
}
break;
case 3:
printf("1.jungle book");
printf("2.life of pi");
printf("3.chacha chudhri");
printf("4.marvel");
printf("5.dc");
printf("\nenter 1 for jungle book\nenter 2 for life of pi\nenter 3 for chacha choudhri\nenter 4 for marvel\nenter 5 for dc");
switch(ch2)
{
case 1:
printf("jungle book\nsuccessfull");
break;
case 2:
printf("life of pi\nsuccessfull");
break;
case 3:
printf("chacha chudhri\nsuccessfull");
break;
case 4:
printf("marvel\nsuccessfull");
break;
case 5:
printf("dc\nsuccessfull");
break;
}
break;
case 4:
exit(0);
default:
printf("------------thankyou----------");
}
struct book s1;
printf("enter name=");
scanf("%s",&s1.name);
printf("enter DOI=");
scanf("%ld",&s1.DOI);
printf("enter DOR");
scanf("%ld",&s1.DOR);
printf("%d\t%s\t%ld",s1.name,s1.DOI,s1.DOR);
}
getch();
}






