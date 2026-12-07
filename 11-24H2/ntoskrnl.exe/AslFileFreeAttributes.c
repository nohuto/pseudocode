/*
 * XREFs of AslFileFreeAttributes
 * Callers:
 *     SdbpCheckAllAttributes
 * Callees:
 *     AslFree
 *     memset_0
 */

void __fastcall AslFileFreeAttributes(char *a1)
{
  char *v2; // rbx
  __int64 v3; // rsi
  int v4; // eax

  if ( a1 )
  {
    v2 = a1 + 16;
    v3 = 36LL;
    do
    {
      v4 = *((_DWORD *)v2 + 2);
      if ( (v4 & 1) != 0 && *((_DWORD *)v2 - 4) == 4 && (v4 & 4) != 0 )
      {
        AslFree((__int64)a1, *(void **)v2);
      }
      v2 += 32;
      --v3;
    }
    while ( v3 );
    memset_0(a1, 0, 0x480uLL);
  }
}
