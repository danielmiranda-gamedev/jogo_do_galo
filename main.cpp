#include <iostream>
using namespace std;

int main() {
    char tabuleiro[9] = {'1','2','3','4','5','6','7','8','9'};
    char jogador = 'X';
    int posicao;
    int jogadas = 0;
    int linhas[8][3] = {
        {0,1,2}, {3,4,5}, {6,7,8},
        {0,3,6}, {1,4,7}, {2,5,8},
        {0,4,8}, {2,4,6}
    };

    while (true) {
        cout << "\n";
        for (int i = 0; i < 9; i++) {
            cout << tabuleiro[i];
            if (i % 3 == 2) cout << "\n";
            else cout << " | ";
        }

        // Verifica se o jogador anterior venceu.
        for (int i = 0; i < 8; i++) {
            int a = linhas[i][0];
            int b = linhas[i][1];
            int c = linhas[i][2];

            if (tabuleiro[a] == tabuleiro[b] &&
                tabuleiro[b] == tabuleiro[c]) {
                cout << "Jogador " << tabuleiro[a] << " ganhou!\n";
                return 0;
            }
        }

        if (jogadas == 9) {
            cout << "Empate!\n";
            return 0;
        }

        cout << "Jogador " << jogador << ", escolhe uma posicao: ";
        if (!(cin >> posicao)) return 0;

        if (posicao < 1 || posicao > 9 ||
            tabuleiro[posicao - 1] == 'X' ||
            tabuleiro[posicao - 1] == 'O') {
            cout << "Posicao invalida!\n";
            continue;
        }

        tabuleiro[posicao - 1] = jogador;
        jogadas++;

        if (jogador == 'X') jogador = 'O';
        else jogador = 'X';
    }
}
