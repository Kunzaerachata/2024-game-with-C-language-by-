#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <conio.h>

int map[4][4];

int winchecker(){
    for(int i=0;i<4;i++){
        for(int j=0;j<4;j++){
            if (map[i][j] ==2048){

                return 1;
            }
        }

    }
    return 0;
}

int checker(){
    for(int i=0;i<4;i++){
        for(int j=0;j<4;j++){
            if (map[i][j] ==0){
                return 0;
            }
        }

    }
    return 1;
}


void left(){
    for(int i = 0; i < 4; i++){
        for(int k = 0; k < 3; k++){
            for(int j = 0; j < 3; j++){
                if(map[i][j+1] != 0 && map[i][j] == 0){
                    map[i][j] = map[i][j+1];
                    map[i][j+1] = 0;
                }
            }
        }
        for(int m = 0; m < 3; m++){
            if(map[i][m] != 0 && map[i][m] == map[i][m+1]){
                map[i][m] *= 2;
                map[i][m+1] = 0;
            }
        }
        for(int k = 0; k < 3; k++){
            for(int j = 0; j < 3; j++){
                if(map[i][j+1] != 0 && map[i][j] == 0){
                    map[i][j] = map[i][j+1];
                    map[i][j+1] = 0;
                }
            }
        }
    }
}

void right(){
    for(int i = 0; i < 4; i++){
        for(int k = 0; k < 3; k++){
            for(int j = 3; j > 0; j--){
                if(map[i][j-1] != 0 && map[i][j] == 0){
                    map[i][j] = map[i][j-1];
                    map[i][j-1] = 0;
                }
            }
        }
        for(int m = 3; m > 0; m--){
            if(map[i][m] != 0 && map[i][m] == map[i][m-1]){
                map[i][m] *= 2;
                map[i][m-1] = 0;
            }
        }
        for(int k = 0; k < 3; k++){
            for(int j = 3; j > 0; j--){
                if(map[i][j-1] != 0 && map[i][j] == 0){
                    map[i][j] = map[i][j-1];
                    map[i][j-1] = 0;
                }
            }
        }
    }
}

void up(){
    for(int j = 0; j < 4; j++){
        for(int k = 0; k < 3; k++){
            for(int i = 0; i < 3; i++){
                if(map[i+1][j] != 0 && map[i][j] == 0){
                    map[i][j] = map[i+1][j];
                    map[i+1][j] = 0;
                }
            }
        }
        for(int m = 0; m < 3; m++){
            if(map[m][j] != 0 && map[m][j] == map[m+1][j]){
                map[m][j] *= 2;
                map[m+1][j] = 0;
            }
        }
        for(int k = 0; k < 3; k++){
            for(int i = 0; i < 3; i++){
                if(map[i+1][j] != 0 && map[i][j] == 0){
                    map[i][j] = map[i+1][j];
                    map[i+1][j] = 0;
                }
            }
        }
    }
}

void down(){
    for(int j = 0; j < 4; j++){
        for(int k = 0; k < 3; k++){
            for(int i = 3; i > 0; i--){
                if(map[i-1][j] != 0 && map[i][j] == 0){
                    map[i][j] = map[i-1][j];
                    map[i-1][j] = 0;
                }
            }
        }
        for(int m = 3; m > 0; m--){
            if(map[m][j] != 0 && map[m][j] == map[m-1][j]){
                map[m][j] *= 2;
                map[m-1][j] = 0;
            }
        }
        for(int k = 0; k < 3; k++){
            for(int i = 3; i > 0; i--){
                if(map[i-1][j] != 0 && map[i][j] == 0){
                    map[i][j] = map[i-1][j];
                    map[i-1][j] = 0;
                }
            }
        }
    }
}
void randoms(){
    int r,c;
    do{
        r = rand() % 4;
        c = rand() % 4;
    }while(map[r][c]!= 0);
    if (rand() % 10 == 0){
        map[r][c] = 4;
    }else{
        map[r][c]=2;
    }
}


void mapprinter(){
    for(int i=0;i < 4;i++){
        for(int j=0;j < 4;j++){
            printf("%d\t",map[i][j]);
        }
        printf("\n");
    }
}




int main(){
    char cont,Enter;
    printf("W for up,S for down,A for left,D for right!!! And also press any keys to play\n\n\n");
    Enter = getch();
    srand(time(NULL));
    randoms();
    randoms();
    while(1){
        if(winchecker() == 1){
            break;
        }
        if(checker() ==1){
            break;
        }
        system("cls");
        mapprinter();
        cont = getch();
        if(cont == 'a'){
            left();
            if (checker() == 0){
            randoms();
            }

        }else if(cont == 'd'){
            right();
            if (checker() == 0){
            randoms();
            }

        }else if(cont == 'w'){
            up();
            if (checker() == 0){
            randoms();
            }

        }else if(cont == 's'){
            down();
            if (checker() == 0){
            randoms();
            }

        }else if(cont == 'q'){
            break;
        }
    }
    if(checker() ==1){
            printf("\n LOSER!!!");
        }
    if(winchecker() == 1){
            printf("\n YOU WIN!!!");
        }
    return 0;
}



