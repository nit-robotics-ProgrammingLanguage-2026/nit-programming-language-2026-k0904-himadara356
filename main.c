#include <stdio.h>
int main(void)
{
  char sujimoji[100];
  scanf("%s",sujimoji);
  for(int iropu=0;sujimoji[iropu]!='\0';iropu++)
  {
    // もし、sujimoji[iropu]に小文字のAからZのとき大文字にする
    if(sujimoji[iropu]>='a'&&sujimoji[iropu]<='z')
      sujimoji[iropu]-=32;
      // もし、sujimoji[iropu]に大文字のAからZのとき小文字にする
    else if(sujimoji[iropu]>='A'&&sujimoji[iropu]<='Z')
      sujimoji[iropu]+=32;}
  printf("%s",sujimoji);
  return 0;
}
