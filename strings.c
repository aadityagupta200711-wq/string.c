# include<stdio.h>
# include<string.h>
int main(){
    char num[100];
    int count =0;
    printf("enter the name :");
    scanf("%s",num);
    for(int i=0;num[i]!='\0';i++){
        if(num[i]=='a'||num[i]=='e'||num[i]=='i'||num[i]=='o'||num[i]=='u'||num[i]=='A'||
            num[i]=='E'||num[i]=='I'||num[i]=='O'||num[i]=='U')
            {
            count ++;
        }
       
    }
     printf(" vowels counts = %d",count);
    return 0 ;
}