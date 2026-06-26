#include <stdlib.h>
#include <unistd.h>

typedef struct   s_schema {

}                t_schema;

typedef struct   s_table {
  
}                t_table;

typedef struct   s_db {
  
}                t_db;

typedef struct   s_server {
  t_port        port;
  t_connect*    connect;
  t_listen*     listen;
  t_dispatch*   dispatch;
  t_respond*    respond;
}                t_server;

t_table  *new_table (t_schema  *schema) {
  
}

int main (int argc, char **argv) {
  
  return (0);
}
