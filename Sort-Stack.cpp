#include <bits/stdc++.h>
using namespace std;
  void sortStack(stack<int> &st) {
      stack<int>temp;
        
      while(!st.empty()){
          int x=st.top();
           st.pop();
            
          while(!temp.empty()&&temp.top()<x){
               st.push(temp.top());
               temp.pop();
          }
          temp.push(x);
       }
      while(!temp.empty()){
          st.push(temp.top());
          temp.pop();
          }
    }
