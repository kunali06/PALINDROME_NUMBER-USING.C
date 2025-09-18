void main(){
int num,x=0,y,z;

printf("enter number\n");
scanf("%d",&num);
y=num;
while(num!=0)
{
z=num%10;
x=x*10+z;
num=num/10;
}
if(y==x)
{
    printf("%d is palindrome\n",x);
}
else
{
    printf("%d is not palindrome\n",x);
}
getch();
}
