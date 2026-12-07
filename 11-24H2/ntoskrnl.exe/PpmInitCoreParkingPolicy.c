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
  byte_140F07AA4 = 100;
  byte_140F07C8C = 100;
  result = &unk_140F07C8E;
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
  word_140F07A98 = 0;
  word_140F07C80 = 0;
  dword_140F07AA0 = 1;
  dword_140F07C88 = 1;
  dword_140F07A9C = 1;
  dword_140F07C84 = 1;
  word_140F07A94 = 24902;
  word_140F07C7C = 24902;
  byte_140F07A96 = 20;
  byte_140F07C7E = 20;
  word_140F07BD0 = 0;
  word_140F07DB8 = 0;
  byte_140F07BD2 = 0;
  byte_140F07DBA = 0;
  return result;
}
