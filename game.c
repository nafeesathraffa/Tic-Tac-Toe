#include<stdio.h>

void displayOutput(char a[3][3]){
  
  printf("---------------------------------------------------\n");
  printf("|\t\t   Tick-Tack-Toe\t\t   |\n");
  printf("---------------------------------------------------");
  for(int i=0;i<3;i++){
    printf("\n");
    for(int j=0;j<3;j++){
      printf("\t%c\t", a[i][j]);
    }
    printf("\n");
  }
  printf("---------------------------------------------------\n");

}

void game(char a[3][3], int *user1_win, int *user2_win){
  int count = 0;
  char user1 = 'X';
  char user2 = 'O';
  int flag = 0;
  

  do{
    count++;
    int r1,c1;
    printf("\nUSER1 - enter the row and column number: ");
    scanf("%d %d", &r1, &c1);
    a[r1-1][c1-1] = user1;
    displayOutput(a);
    if(a[0][0] == user1  && a[0][1] == user1  && a[0][2] == user1 || a[0][0] == user1  && a[1][0] == user1  && a[2][0] == user1 || a[0][1] == user1  && a[1][1] == user1  && a[2][1] == user1 || a[1][0] == user1  && a[1][1] == user1  && a[1][2] == user1 || a[2][0] == user1  && a[2][1] == user1  && a[2][2] == user1 || a[0][2] == user1  && a[1][2] == user1  && a[2][2] == user1 || a[0][0] == user1  && a[1][1] == user1  && a[2][2] == user1 || a[0][2] == user1  && a[1][1] == user1  && a[2][0] == user1)
      {
        printf("\nuser 1 wins!!!\n");
        (*user1_win)++;
        flag = 1;
        break;
      }
   
    if(count == 9){
      break;
    }

    count++;
    int r2, c2;
    printf("\nUSER2 - enter the row and column number: ");
    scanf("%d %d", &r2, &c2);


    a[r2-1][c2-1] = user2;
    displayOutput(a);
    if(a[0][0] == user2  && a[0][1] == user2  && a[0][2] == user2 || a[0][0] == user2  && a[1][0] == user2  && a[2][0] == user2 || a[0][1] == user2  && a[1][1] == user2  && a[2][1] == user2 || a[1][0] == user2  && a[1][1] == user2  && a[1][2] == user2 || a[2][0] == user2  && a[2][1] == user2  && a[2][2] == user2 || a[0][2] == user2  && a[1][2] == user2  && a[2][2] == user2 || a[0][0] == user2  && a[1][1] == user2  && a[2][2] == user2 || a[0][2] == user2  && a[1][1] == user2  && a[2][0] == user2)
    {
      printf("\nuser 2 wins!!!\n");
      (*user2_win)++;
      flag = 1;
      break;
    }

    

  } while(count!=9);

  if(!flag){
    printf("it's a draw!!!!\n");
  }
}

int main(){
  char a[3][3] = {
    {'n','n','n'},
    {'n','n', 'n'},
    {'n', 'n', 'n'}
  };

  displayOutput(a);
  
  
  int choice;
  int user1_win = 0;
  int user2_win = 0;

  do {
    printf("\n1.continue playing\t2.end game\n");
    printf("enter your choice: ");
    scanf("%d", &choice);
    switch(choice){
    case 1 :{
      char a[3][3] = {
      {'n','n','n'},
      {'n','n', 'n'},
      {'n', 'n', 'n'}
      };

      displayOutput(a);
       game(a,&user1_win, &user2_win);
      break;
    }
      

    case 2 :
      printf("The end");
      return 0;
      break;

    default: 
      return 0;
    }

    printf("LEADERBOARD:\nUSER1:%d\nUSER2:%d\n",user1_win,user2_win);

  } while(choice!=2);
  

  return 0;
}
