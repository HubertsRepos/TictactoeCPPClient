#pragma once
class Tictactoe
{
public:
    char board[9] = { '-', '-', '-', '-', '-', '-', '-', '-', '-' };
    void showboard();
    bool move(int move, char player);
    bool CheckResult();
    void game();
};
