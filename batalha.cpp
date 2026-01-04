
#include <iostream>
#include <stdio.h>
#include <conio.h>
#include <cstdlib>
#include <stdlib.h>
#include <windows.h>






         char m[6][20];
         int lin, col;
         void imprimetabuleiro()
         {
          printf ("\n  | 0| 1| 2| 3| 4| 5| 6| 7| 8| 9");
          printf ("|10|11|12|13|14|15|16|17|18|19|");
          printf ("\n--------------------------------------------------------------\n");
          for (lin=0; lin<6; lin++) 
          {
              printf ("%i |", lin);
              for (col=0; col<20; col++) 
              {
              printf (" %c|", m[lin][col]);
              }
              printf ("\n--------------------------------------------------------------\n");
          }
          }
        
          
          
          void zerartabuleiro (char letra)
          {
               for (lin=0;lin<6;lin++)
               {
                   for (col=0; col<20; col++)
                   {
             m[lin][col]='0';
                               }
               }
          }
          
          


          int main (int argc, char *argv[])
          {
              
system("MODE con cols=125 lines=75");


    int linhag,colunag,i,barcos,cont,l,c,lin,col;
    char nome[50];
              
          zerartabuleiro('0');
          srand(time(NULL));
          
          for(i=0;i<6;i++)
          {
          
          do{
                          
          linhag=rand()%6;
          colunag=rand()%16;
          
          }
          while(m[linhag][colunag]!='0' ||
                m[linhag][colunag+1]!='0' ||
                m[linhag][colunag+2]!='0' ||
                m[linhag][colunag+3]!='0' ||
                m[linhag][colunag+4]!='0');
                 
          
           printf("linha %i e coluna %i\n",linhag,colunag);
          m[linhag] [colunag]='X';
          m[linhag] [colunag+1]='X';
          m[linhag] [colunag+2]='X';
          m[linhag] [colunag+3]='X';
          m[linhag] [colunag+4]='X';
         
          }
          
  


              //  system ("cls");
                   
                  
            printf("\n");
     printf(" ##   #  ###  #  #   # #  #   #  #  #  # #  #  #\n");
     printf(" # # # #  #  # # #   # # # #  ## # # # # # # # #\n");
     printf(" ##  ###  #  ### #   ### ###  # ## ### # # ### #\n");
     printf(" # # # #  #  # # #   # # # #  #  # # # # # # # #\n");
     printf(" ##  # #  #  # # ### # # # #  #  # # #  #  # # ###\n");
     printf("\n");
  
  printf("                     Ola %c, Seja bem vindo e boa sorte\n\n", nome);
                          
                          printf("Regras - Voce tem 40 tiros para acertar 25 partes  que equivale a 5 navios de 5 partes!\n\n");
                          printf("Todos tiros em navios ou agua seram contados e se voce atirar no mesmo lugar tambem sera contado!\n\n");
                          printf("digite a coluna depois a linha.. caso digite ao contrario ou podera estar errado ou você atirara em lugar nao desejado\n\n");
                        
                   
                    printf("Digite seu nome\n"); 
                      gets(nome);
                      //  scanf("%c",&nome);
                         system ("cls");
                              printf("\n");
     printf(" ##   #  ###  #  #   # #  #   #  #  #  # #  #  #\n");
     printf(" # # # #  #  # # #   # # # #  ## # # # # # # # #\n");
     printf(" ##  ###  #  ### #   ### ###  # ## ### # # ### #\n");
     printf(" # # # #  #  # # #   # # # #  #  # # # # # # # #\n");
     printf(" ##  # #  #  # # ### # # # #  #  # # #  #  # # ###\n");
     printf("\n");
                          
  
                   system ("color f0");
                  
   imprimetabuleiro();
   
printf("\n"); 




cont = 0; 
barcos = 0; 
for (lin=0; lin<6; lin++) 
for (col=0; col<20; col++) 








while ((cont < 41)) 
{ 


   do{
              system ("cls");
             printf(" ##   #  ###  #  #   # #  #   #  #  #  # #  #  #\n");
     printf(" # # # #  #  # # #   # # # #  ## # # # # # # # #\n");
     printf(" ##  ###  #  ### #   ### ###  # ## ### # # ### #\n");
     printf(" # # # #  #  # # #   # # # #  #  # # # # # # # #\n");
     printf(" ##  # #  #  # # ### # # # #  #  # # #  #  # # ###\n");
     printf("\n");
                          printf("                     Ola %c, Seja bem vindo e boa sorte\n\n", nome);
                          
                          printf("Regras - Voce tem 40 tiros para acertar 25 partes  que equivale a 5 navios de 5 partes!\n\n");
                          printf("Todos tiros em navios ou agua seram contados e se voce atirar no mesmo lugar tambem sera contado!\n\n");
                          printf("digite a coluna depois a linha.. caso digite ao contrario ou podera estar errado ou você atirara em lugar nao desejado\n\n");
                        
  
                   system ("color f0");
                   
   imprimetabuleiro();


   
   


     printf("\nInforme as coordenadas do tiro da linha de 0-5)\n: "); 
     scanf("%d", &lin); 
     printf("\nInforme as coordenadas do tiro da coluna de 0-19)\n: "); 
     scanf("%d", &col); 


     if (lin < 0 || lin > 5 ||  col < 0 ||  col > 19)
        printf("\n As coordenadas precisam estar entre 0 e 5 da linha e 0 e 19 da coluna! \n ");


   } 
    while (lin < 0 || lin > 5 ||  col < 0 ||  col > 19);


   


  if (m[lin][col] == '0') { 
  
    m[lin][col] = '~'; 
    cont++; 
       system ("cls");
        printf(" ##   #  ###  #  #   # #  #   #  #  #  # #  #  #\n");
     printf(" # # # #  #  # # #   # # # #  ## # # # # # # # #\n");
     printf(" ##  ###  #  ### #   ### ###  # ## ### # # ### #\n");
     printf(" # # # #  #  # # #   # # # #  #  # # # # # # # #\n");
     printf(" ##  # #  #  # # ### # # # #  #  # # #  #  # # ###\n");
     printf("\n");
                          printf("                     Ola %c, Seja bem vindo e boa sorte\n\n", nome);
                          
                          printf("Regras - Voce tem 40 tiros para acertar 25 partes  que equivale a 5 navios de 5 partes!\n\n");
                          printf("Todos tiros em navios ou agua seram contados e se voce atirar no mesmo lugar tambem sera contado!\n\n");
                          printf("digite a coluna depois a linha.. caso digite ao contrario ou podera estar errado ou você atirara em lugar nao desejado\n\n");
                        
    imprimetabuleiro();
      printf("\n Agua!\n"); 
      Sleep(3000); 
    
  } 
  else { 
     m[lin][col] = '*'; 
     cont++; 
     barcos++;
      system ("cls");
       printf(" ##   #  ###  #  #   # #  #   #  #  #  # #  #  #\n");
     printf(" # # # #  #  # # #   # # # #  ## # # # # # # # #\n");
     printf(" ##  ###  #  ### #   ### ###  # ## ### # # ### #\n");
     printf(" # # # #  #  # # #   # # # #  #  # # # # # # # #\n");
     printf(" ##  # #  #  # # ### # # # #  #  # # #  #  # # ###\n");
     printf("\n");
                          printf("                     Ola %c, Seja bem vindo e boa sorte\n\n", nome);
                          
                          printf("Regras - Voce tem 40 tiros para acertar 25 partes  que equivale a 5 navios de 5 partes!\n\n");
                          printf("Todos tiros em navios ou agua seram contados e se voce atirar no mesmo lugar tambem sera contado!\n\n");
                          printf("digite a coluna depois a linha.. caso digite ao contrario ou podera estar errado ou você atirara em lugar nao desejado\n\n");
                        
     imprimetabuleiro();
     printf("\n Acertou o alvo!\n"); 
     Sleep(3000); 
     
     
  
  } 
} 
            
     
     
 if (barcos == 25 )
             {
            
            printf ("\n\nParabens Voce Ganhou!! Destruiu todos os Navios!!!");
             }                                      


         else
         {
              printf("\n\nVoce perdeu.\n Mais sorte da proxima vez.");
         }    
     
     
     
     
      
  
getch();
}        
