#include<stdio.h>
#include<string.h>
struct booklist{
  long long int bookno;
  char bname[20];
  char author[20];
  char bcategory[30];
  float bprice;
};
int main(){ 
  FILE *fp;
  int n;
  printf("enter no.of book details \n");
  scanf("%d",&n);
  struct  booklist d[n];
  for (int i=0;i<n;i++){
    printf("Enter the details of the book\n");
    printf("enter book serial no\n");
    scanf("%lld",&d[i].bookno);
    printf("Enter the book name\n");
    scanf("%s",d[i].bname);
    printf("Enter author name\n");
    scanf("%s",d[i].author);
    printf("Enter book category\n");
    scanf("%s",d[i].bcategory);
    printf("Enter book price\n");
    scanf("%f",&d[i].bprice);
  }
  fp=fopen("book.txt","w");
  fprintf(fp,"%-5s %-20s %-20s %-20s %-20s %-20s\n","S.NO","BOOK NO","BOOK NAME","AUTHOR","BOOK CATEGORY","BOOK PRICE");
  for (int i=0;i<n;i++){
    fprintf(fp,"%-5d %-20lld %-20s %-20s %-20s %-20f\n",i+1,d[i].bookno,d[i].bname,d[i].author,d[i].bcategory,d[i].bprice);
  }
  fclose(fp);
  char lline[200];
  fp=fopen("book.txt","r");
  if (fp==NULL){
    printf("Error:cannot open file\n");
    return 1;
  }
  printf("ALL BOOK DETAILS\n");
  while (fgets(lline,sizeof(lline),fp)){
    printf("%s",lline);
  }
  fclose(fp);
  int y=n;
  printf("Do you want to append new book details (Y/N)\n");
  char a;
  scanf("%s",&a);
  if ((a=='Y')||(a=='y')){
    printf("how many book details do you want to append\n");
    int b;
    scanf("%d",&b);
    struct booklist d1;
    fp=fopen("book.txt", "a");
    if (fp==NULL) {
          printf("Error opening file");
          return 1;
    }
    for (int i=0;i<b;i++){
      printf("Enter the details of the book\n");
      printf("enter book serial no\n");
      scanf("%lld",&d1.bookno);
      printf("Enter the book name\n");
      scanf("%s",d1.bname);
      printf("Enter author name\n");
      scanf("%s",d1.author);
      printf("Enter book category\n");
      scanf("%s",d1.bcategory);
      printf("Enter book price\n");
      scanf("%f",&d1.bprice);
      fprintf(fp,"%-5d %-20lld %-20s %-20s %-20s %-20f\n",y+1,d1.bookno,d1.bname,d1.author,d1.bcategory,d1.bprice );
    }
    fclose(fp);
  }
  else
  {
    printf("move on next step\n");
  }
  printf("Do you want to search any book details by names(Y/N)\n");
  char s;
  scanf("%s",&s);
  if ((s=='Y')||(s=='y')){
    char line[200];
    char bookname[50];
    int found=0;
    fp =fopen("book.txt","r");
    if (fp==NULL) {
        printf("Error: Cannot open file.\n");
        return 1;
    }
    printf("Enter the name to search:");
    scanf("%s",bookname);
    //fgets(line,sizeof(line),fp);
    while (fgets(line,sizeof(line),fp)) {
      if (strstr(line,bookname)){ 
        printf("book details found\n");
        printf("%s",line);
        found=1;
        break;
      }
    }
    if(!found){
        printf("'%s' not found in the file.\n",bookname);
    }
    fclose(fp);
  }
  else{
    printf("move on next step\n");
  }
  printf("Do you want to delete any book details by names  (Y/N)");
  char del;
  scanf("%s",&del);
  if ((del=='Y')||(del=='y')){
    printf("how many book details do you want to delete\n");
    int c;
    scanf("%d",&c);
    char lines[200][300];
    char delname[50];
    int count=0;
    int found2=0;
    fp =fopen("book.txt","r");
    if (fp==NULL) {
        printf("Error: Cannot open file.\n");
        return 1;
    }
    while(fgets(lines[count],sizeof(lines[count]),fp)){
    count++;
    }
    fclose(fp);
    for (int i=0;i<c;i++){
      printf("enter the book name to delete");
      scanf("%s",delname);
      fp=fopen("book.txt","w");
      for(int i=0;i<count;i++){
        if(strstr(lines[i],delname)){
          found2=1;
          continue;
        }
        fputs(lines[i],fp);
      }
      fclose(fp);
      if(found2){
        printf("book details %s deleted successfully\n",delname);
      }
      else{
        printf("book details not found\n");
      } 
    }
  }
  char llline[200];
  fp=fopen("book.txt","r");
  if (fp==NULL){
    printf("Error:cannot open file\n");
    return 1;
  }
  printf("ALL BOOK DETAILS\n");
  while (fgets(llline,sizeof(llline),fp)){
    printf("%s",llline);
  }
  fclose(fp);
  printf("PROJECT IS COMPLETED SUCCESSFULLY");
}
