#include<iostream>
#include<climits>
#include<ctime>
#include<iomanip>
using namespace std;
class random 
{
    private :

   unsigned  long seed;

     int randomize()
     {
        seed = (374209302397 * seed + 242345 ) % ULONG_MAX; 
        return seed;
     }

     unsigned long next()
     {
        
        for(int i=0;i<=10;i++)
        {
            randomize();
        }
        return seed;
     }
   
     public :

     random (  unsigned long  seed =0)
     {
       
       this->seed = seed? seed:time(NULL);
     }

     int integers ()
     {
        return next();
     }

      int limit (int min, int max)
      { 
         int lim= min +(next()%(max-min+1));
        
        return  lim ; 

      }

     double real()
     {
        return double (next()) / INT_MAX;
     }
    
};

int main()
{
    
     random r2;
     for(int i=0;i<5;i++)
     {
    cout<< r2.limit(2,18)<<endl;;
     }
   
    
     

    
    return 0;
}