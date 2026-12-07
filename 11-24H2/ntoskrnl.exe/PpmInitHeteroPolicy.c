/*
 * XREFs of PpmInitHeteroPolicy
 * Callers:
 *     PoInitSystem
 * Callees:
 *     <none>
 */

__int64 PpmInitHeteroPolicy()
{
  char *v0; // rdx
  __int64 v1; // r9
  unsigned int v2; // r8d
  char v3; // cl
  char v4; // cl
  char v5; // cl
  __int64 result; // rax

  v0 = (char *)&unk_140F07D23;
  v1 = 2LL;
  do
  {
    v2 = 0;
    do
    {
      v3 = v2 != 0 ? 80 : 90;
      *(v0 - 488) = v3;
      *v0 = v3;
      v4 = -(v2++ != 0);
      v5 = (v4 & 0x14) + 30;
      *(v0 - 616) = v5;
      *(v0 - 128) = v5;
      ++v0;
    }
    while ( v2 < 0x40 );
    --v1;
  }
  while ( v1 );
  word_140F07BCE = -1;
  word_140F07DB6 = -1;
  dword_140F07BC8 = 5;
  dword_140F07DB0 = 5;
  dword_140F07BC4 = 5;
  dword_140F07DAC = 5;
  result = 4LL;
  dword_140F07BD4 = 4;
  dword_140F07DBC = 4;
  byte_140F07AB9 = 3;
  byte_140F07CA1 = 3;
  word_140F07BBB = 12850;
  word_140F07DA3 = 12850;
  dword_140F07BD8 = 3;
  dword_140F07DC0 = 3;
  qword_140F07BDC = 3LL;
  qword_140F07DC4 = 3LL;
  dword_140F07BE4 = 0;
  dword_140F07DCC = 0;
  dword_140F07BE8 = 1;
  dword_140F07DD0 = 1;
  return result;
}
