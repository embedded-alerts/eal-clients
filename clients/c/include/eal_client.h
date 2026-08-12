#ifndef EAL_CLIENT_H
#define EAL_CLIENT_H
#include <stdbool.h>
typedef struct { const char *base_url; const char *bearer_token; } eal_client;
eal_client eal_client_new(const char *base_url, const char *bearer_token);
bool eal_client_health(const eal_client *client);
#endif
