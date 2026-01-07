#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int player_hand, cpu_hand;
    char *hands[] = {"グー", "チョキ", "パー"};

    // 乱数の種を初期化
    srand((unsigned int)time(NULL));

    printf("--- じゃんけんゲーム ---\n");
    printf("0: グー, 1: チョキ, 2: パー を入力してください: ");
    scanf("%d", &player_hand);

    // 入力チェック
    if (player_hand < 0 || player_hand > 2) {
        printf("エラー: 0から2の数字を入力してください。\n");
        return 1;
    }

    // コンピュータの手を決定 (0, 1, 2)
    cpu_hand = rand() % 3;

    printf("あなたの手: %s\n", hands[player_hand]);
    printf("コンピュータの手: %s\n", hands[cpu_hand]);

    // 勝敗判定のロジック
    if (player_hand == cpu_hand) {
        printf("結果: 引き分けです！\n");
    } else if ((player_hand == 0 && cpu_hand == 1) || 
               (player_hand == 1 && cpu_hand == 2) || 
               (player_hand == 2 && cpu_hand == 0)) {
        printf("結果: あなたの勝ちです！\n");
    } else {
        printf("結果: あなたの負けです...\n");
    }

    return 0;
}