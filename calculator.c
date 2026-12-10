#include<stdio.h>
#include<math.h>
double addition(double a,double b){
    double sum=a+b;
    return sum;
}
double substraction(double a,double b){
    double sum=a-b;
    return sum;
}
double multiplication(double a,double b){
    double sum=a*b;
    return sum;
}
double division(double a,double b){
    double sum=a/b;
    return sum;
}
double square(double a){
    return pow(a,2);
}
double root(double a){
    return pow(a,0.5);
}
double cube(double a){
    return pow(a,3);
}

int main(){
   int option,first=1;
   double a,b,result;
   printf("===Scientific Calculator===\n");
   while(1){
     printf("1.Addition\n");
     printf("2.Substraction\n");
     printf("3.Multiplication\n");
     printf("4.Division\n");
     printf("5.Square\n");
     printf("6.Root\n");
     printf("7.Cube\n");
     printf("8.Exit\n");
     printf("Please choose your option: ");
     scanf("%d",&option);
     if(option<1 || option>=8){
        if(option==8){printf("Calculator Closed\n");return 0;}
        else {printf("Please choose valid optiion!\n");continue;}
     }
     if(option>=1 && option<=4){
        if(first==1){
           printf("Enter two numbers: ");
           scanf("%lf%lf",&a,&b);
        }
        else{
           a=result;
           printf("Enter a new number: ");
           scanf("%lf",&b);
        }
     }
     else{
        if(first==1){
          printf("Enter one number: ");
          scanf("%lf",&a);
        }
       else{
         b=result;
         printf("Enter a new number: ");
         scanf("%lf",&a);
       } 
     }  
     if(option==1){
        result=addition(a,b);
     }
     else if(option==2){
        result=substraction(a,b);
     }
     else if(option==3){
        result=multiplication(a,b);
     }
     else if(option==4){
        if(b==0){printf("Division by zero is not possible!\n");continue;}
        result=division(a,b);
     }
     else if(option==5){
        if(first==1) result=square(a);
        else result=b+square(a);
     }
     else if(option==6){
        if(a<0){printf("Negative number has no real square roots\n");continue;}
        if(first==1) result=root(a);
        else result=b+root(a);
     }
     else{
        if(first==1) result=cube(a);
        else result=b+cube(a);
     }
    printf("Current Result: %.3lf\n",result);
    int choose;
    printf("Want to work with previous result!\n1.YES\n2.NO\n");
    scanf("%d",&choose);
    if(choose==1) first=0;
    else {first=1; result=0;}
   }
   return 0;
}