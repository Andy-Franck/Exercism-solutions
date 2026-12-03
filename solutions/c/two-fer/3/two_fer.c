#include "two_fer.h"
#include<string.h>
#include<stdio.h>

static const char head[] = "One for ";
static const size_t head_len = sizeof(head) - 1;
static const char you[] = "you";
static const size_t you_len = sizeof(you) - 1;
static const char tail[] = ", one for me.";
static const size_t tail_len = sizeof(tail) - 1;

static inline char* my_strcpy(char *dest, const char *src) {
  while (*src)
    *dest++ = *src++;
   return dest;
}

void two_fer(char* buffer, const char* name) {
  memcpy(buffer, head, head_len);
  buffer += head_len;
  if (name) {
    buffer = my_strcpy(buffer, name);
  } else {
      memcpy(buffer, you, you_len);
      buffer += you_len;
  }

    memcpy(buffer, tail, tail_len);
  
  *(buffer + tail_len) = '\0';

}