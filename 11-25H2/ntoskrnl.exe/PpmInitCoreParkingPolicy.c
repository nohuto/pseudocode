/*
 * XREFs of PpmInitCoreParkingPolicy
 * Callers:
 *     PoInitSystem
 * Callees:
 *     <none>
 */

_BYTE *PpmInitCoreParkingPolicy()
{
  __int64 v0; // rcx
  _BYTE *result; // rax

  v0 = 2LL;
  byte_140F07A84 = 100;
  byte_140F07C6C = 100;
  result = &unk_140F07C6E;
  do
  {
    *(result - 488) = 100;
    *result = 100;
    *(result - 509) = 0;
    *(result - 21) = 0;
    ++result;
    --v0;
  }
  while ( v0 );
  word_140F07A78 = 0;
  word_140F07C60 = 0;
  dword_140F07A80 = 1;
  dword_140F07C68 = 1;
  dword_140F07A7C = 1;
  dword_140F07C64 = 1;
  word_140F07A74 = 24902;
  word_140F07C5C = 24902;
  byte_140F07A76 = 20;
  byte_140F07C5E = 20;
  word_140F07BB0 = 0;
  word_140F07D98 = 0;
  byte_140F07BB2 = 0;
  byte_140F07D9A = 0;
  return result;
}
