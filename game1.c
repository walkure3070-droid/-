#include<stdio.h>

int com(int bd[],int flag){
    if(flag <= 1){
        if (bd[4] == 5){
            return 4;
        }else{
            return 0;
        }
    }else if(flag <= 3){
        if(bd[0] == 10 &&bd[8] == 10||bd[2] == 10 && bd[6] == 10){
            return 3;
        }if(bd[1] == 10 &&bd[7] == 10||bd[3] == 10 && bd[5] == 10){
            return 0;
        }
        int han1[6][3] = {
            {1,4,7},{2,4,6},{5,4,3},{7,4,1}
            ,{6,4,2},{3,4,5}
        } ;
        for (int i = 0;i < 6;i++){
            int a = bd[han1[i][0]];
            int b = bd[han1[i][1]];
            int c = bd[han1[i][2]];
            if (a == 10 && b== 10){
                return c-1;
            }
        }
        
        int han2[24][3] = {
            {0,2,1},{0,6,3},{8,2,5},{8,6,7}
            ,{0,1,2},{0,3,6},{8,5,2},{8,7,6}
            ,{1,2,0},{6,3,0},{5,2,8},{6,7,8}
            ,{1,6,0},{1,3,0},{1,5,2},{1,8,2}
            ,{3,7,6},{3,8,6},{3,2,0},{7,0,6}
            ,{7,5,8},{7,2,8},{5,6,8},{5,0,2}
        } ;
        for (int i = 0;i < 24;i++){
            int a = bd[han2[i][0]];
            int b = bd[han2[i][1]];
            int c = bd[han2[i][2]];
            if (a == 10 && b== 10){
                return c-1;
            }
        }
    }else {
        int han3[24][3] = {
            {0,1,2},{1,0,2},{0,2,1},
            {3,4,5},{3,5,4},{5,4,3},
            {6,7,8},{6,8,7},{8,7,6},
            {0,3,6},{0,6,3},{3,6,0},
            {1,4,7},{1,7,4},{7,4,1},
            {2,5,8},{2,8,5},{8,5,2},
            {0,4,8},{4,8,0},{0,8,4},
            {2,4,6},{4,6,2},{6,2,4}
        } ;
        for (int i = 0;i < 24;i++){
            int a = bd[han3[i][0]];
            int b = bd[han3[i][1]];
            int c = bd[han3[i][2]];
            if (a == 11 && b== 11 && c!=11 && c!=10){
                return c-1;
            }
        }
        int han4[24][3] = {
            {0,1,2},{1,0,2},{0,2,1},
            {3,4,5},{3,5,4},{5,4,3},
            {6,7,8},{6,8,7},{8,7,6},
            {0,3,6},{0,6,3},{3,6,0},
            {1,4,7},{1,7,4},{7,4,1},
            {2,5,8},{2,8,5},{8,5,2},
            {0,4,8},{4,8,0},{0,8,4},
            {2,4,6},{4,6,2},{6,2,4}
        } ;
        for (int i = 0;i < 24;i++){
            int a = bd[han4[i][0]];
            int b = bd[han4[i][1]];
            int c = bd[han4[i][2]];
            if (a == 10 && b== 10 && c!=11 && c!=10){
                return c-1;
            }
        }
        for(int i = 0;i < 9 ;i++){
            if(bd[i] == i+1){
                return i;
            }
        }
    }
    return -1;
}

int judge(int bd[]){
    int line[8][3] = {
        {0, 1, 2}, {3, 4, 5}, {6, 7, 8}, 
        {0, 3, 6}, {1, 4, 7}, {2, 5, 8}, 
        {0, 4, 8}, {2, 4, 6}             
    };
    for (int i = 0;i < 8;i++){
        int a = bd[line[i][0]];
        int b = bd[line[i][1]];
        int c = bd[line[i][2]];
        if (a == 11 && b == 11 && c == 11){
            printf("ボットの勝利です\n");
            return 1;
        }else if (a == 10 && b == 10 && c == 10){
            printf("プレイヤーの勝利です\n");
            return 1;
        }
    }
    return 0;
}

int change_c(int bd[],int p){
    bd[p] = 11;
    return 0;
}

int change_p(int bd[],int p){
    bd[p-1] = 10;
    return 0;
}

int in_put(int bd[]){
    int p,flag = 0;
    while(flag < 5){
        printf("置く場所を指定してください");
        if (scanf("%d",&p) != 1){
            printf("1-9の数字を入力してください\n");
            while (getchar() != '\n');
            continue;
        }
        if(p < 1 || p > 9 ){
            printf("1-9の数字を入力してください\n");
            continue;
        }else if(bd[p-1] == 11 || bd[p-1]==10){
            printf("すでに〇または✕ がおかれています。\n");
            printf("1-9の数字を入力してください\n");
            continue;
        }else{
            return p;
        }
        flag++;
    }
    return p;
}

int out_put(int bd[]){
    for (int i = 0;i < 9;i++){
        if (bd[i] == 10){
            printf("〇");
        }else if(bd[i] == 11){
            printf("✕ ");
        }else{
            printf("%d ",bd[i]);
        }
        if (i % 3 == 2){
            printf(" ");
            printf("\n");
        }else {
            printf("|");
        }
    }
}

int main (void){
    int bd[9] = {1,2,3,4,5,6,7,8,9};
    int player,flag=0,com_choice;
    out_put(bd);
    while (flag < 9){
        player = in_put(bd);
        change_p(bd,player);
        if (judge(bd) == 1){
            out_put(bd);
            break;
        }
        out_put(bd);
        flag++;
        if(flag == 9){
            printf("引き分けです。\n");
            break;
        }
        com_choice = com(bd,flag);
        if(com_choice == -1){
            printf("バグったんごね～\n");
            break;
        }
        change_c(bd,com_choice);
        if (judge(bd) == 1){
            out_put(bd);
            break;
        }
        out_put(bd);
        flag++;
    }
    return 0;
}