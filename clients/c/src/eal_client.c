#include "eal_client.h"
eal_client eal_client_new(const char *base_url, const char *bearer_token) {
  eal_client value = {base_url, bearer_token}; return value;
}
bool eal_client_health(const eal_client *client) { return client != 0 && client->base_url != 0; }
