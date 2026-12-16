#include<bits/stdc++.h>
using namespace std ;   
class Solution {
  private:
   bool  detect(int src , vector<vector<int>>&adj,vector<int>&vis){ vis[src]=1;
      queue<pair<int,int>>q;
      q.push({src,-1});
      while(!q.empty()){
          int node = q.front().first;
          int parent = q.front().second;
          q.pop();
          for( auto adjacentNode : adj[node]){
              if(!vis[adjacentNode]){
                  vis[adjacentNode]=1;
                  q.push({adjacentNode,node});
              }
              else if(parent!=adjacentNode){
                  return true ;
              }
          }
          
      }
      return false ;
  }
  public:
    bool isCycle(vector<vector<int>>& adj) {
        // Code here
        
        int n = adj.size();
        vector<int>vis(n,0);
        // for all connected components 
        for(int i=0;i<n;i++){
            if(!vis[i]){
                if(detect(i,adj,vis)) return true;
            }
        }
       

        return false ;
    }
};