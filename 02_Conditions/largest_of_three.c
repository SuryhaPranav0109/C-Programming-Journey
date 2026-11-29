#include<stdio.h>
int main(){
  int a,b,c;
  printf("Enter value of num1: ");
  scanf("%d",&a);
  printf("Enter value of num2: ");
  scanf("%d",&b);
  printf("Enter value of num3: ");
  scanf("%d",&c);
  if(a > b && a > c){
      printf("Number 1 is greater!");
  }
  else if(b > a && b > c){
      printf("Number 2 is greater!");
  }
  else{
      printf("Number 3 is greater!");
  }
  return 0;
}
