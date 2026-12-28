class Solution {
public:
    vector<vector<string>>result;
    int N;
    unordered_set<int>cols;
    unordered_set<int>antidiag;
    unordered_set<int>diag;
    void solve(vector<string>&board , int row){
        if(row >= N){
            result.push_back(board);
            return;
        }

        for(int col = 0 ; col < N ; col++){
            int diagconst = row + col;
            int antidiagconst = row - col;
            if(cols.find(col) != cols.end() || diag.find(diagconst) != diag.end() || antidiag.find(antidiagconst) != antidiag.end()){
                continue;
            }
            cols.insert(col);
            diag.insert(diagconst);
            antidiag.insert(antidiagconst);

            board[row][col] = 'Q';
            solve(board, row+1);
            cols.erase(col);
            diag.erase(diagconst);
            antidiag.erase(antidiagconst);
            board[row][col] = '.';
            
        }
    }


    vector<vector<string>> solveNQueens(int n) {
        N = n;
        vector<string>board(n , string(n , '.')); //n = 3 ==> {"...","...","..."}
        solve(board , 0);

    return result;
    }
};