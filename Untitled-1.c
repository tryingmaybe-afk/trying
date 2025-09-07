#include <stdio.h>
int main(){
    char name[20];
    char email[20];
    char lastname[20];
    int age;
    float height;
    int phonenumber;
printf("Enter Your Name:");
scanf("%s", &name);
printf("Enter You Last Name:");
scanf("%s",&lastname);
printf("Enter Your Age:");
scanf("%d", &age);
printf("Enter Your Height:");
scanf("%f", &height);
printf("Enter Your Email:");
scanf("%s",&email);
printf("Enter Your Phone Number:+212");
scanf("%d",&phonenumber);

if((name[0]=='A' || name[0]=='B' || name[0]=='C' || name[0]=='D' || name[0]=='E' || name[0]=='F') && height>=175 && age>=18 && age<=35){
    printf("Thanks For Applying\n");
}
if(height>=175){
    printf("Your Height Is Admissible To Pass the Test\n");
}
else{
    printf("Your Height Are Not Admissible To Continue\n");
}

if(age>=18 && age<=35){
    printf("Your Age Is Admissible To Pass the Test\n");

}
else{
    printf("Your Age Are Not Admissible To Pass the Test\n");
}

if((name[0]=='A' || name[0]=='B' || name[0]=='C' || name[0]=='D' || name[0]=='E' || name[0]=='F') && height>=175 && age>=18 && age<=35){
    printf("Your In Group A");
}
else if(height>=175 && age>=18 && age<=35){
    printf("Your In Group B");
}
else{
    printf("unfortunately You Cannot Apply");
}
return 0;
}   