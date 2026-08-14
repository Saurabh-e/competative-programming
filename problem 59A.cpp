#include <bits/stdc++.h>
using namespace std;

int main() {
  string s;
  cin>>s;
  int count1 = 0;
  int count2 = 0;
  for(char c: s){
     if (isupper(c))  //to count the no of upper case later in string
    {
        count1++;
    }
  }
  for(char c:s){        //count no of lower case character 
    if (islower(c))
    {
        count2++;
    }
  }
  if (count1>count2) 
  {
      for(char &c :s){
        c= toupper(c);

      }
      cout<<s;
  }
  if (count2>=count1)
  {
      for (char &c :s)
      
      {
            c=tolower(c);
                /* code */
      }
      cout<<s;
  }
}
