#include <iostream>
#include <vector> 

// 1 = black, 0 = white

int main(void){

    int C;
    std::cin >> C;

    int tape = 0;
    std:: vector <std::vector<int>> BorW;

    for (int i = 0; i < 2; i++){
        std::vector<int> row;
        BorW.push_back(row);

        for (int j = 0; j < C; j++){

            int k;
            std::cin >> k;

            BorW[i].push_back(k);

            if (j > 0 && i > 0 && BorW[i][j-1]==1 && BorW[i-1][j]==1 &&k==1 && j %2==0){
                tape-=1;
            }

            else if (i >0 && BorW[i-1][j]== 1 && k == 1 && j%2==0){
                tape +=1;
            }

            else if (j > 0 && k ==1 && BorW[i][j-1]==1){
                tape+=1;
            }


            // must go last, other cases
            else if (k == 1){
                tape +=3;
            }

        }
    }

    std::cout<<tape;

}