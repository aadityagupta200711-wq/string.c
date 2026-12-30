# include<stdio.h>
# include<string.h>
int main (){
    char c[100];
    int len ;
    printf("enter the name ");
    scanf("%s",c);
    len = strlen(c);
    printf("my reverse string is:");
    for(int i =len-1;i>=0;i--){
        printf("%c",c[i]);
    }
    return 0;

}