/*
 * XREFs of PerfpFindCounter @ 0x180091C80
 * Callers:
 *     PerfSetCounterRefValue @ 0x180091920 (PerfSetCounterRefValue.c)
 *     PerfpCreateQueryItem @ 0x180094648 (PerfpCreateQueryItem.c)
 *     PerfpValidateCounter @ 0x180094934 (PerfpValidateCounter.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PerfpFindCounter(__int64 a1, int a2)
{
  unsigned int i; // eax
  __int64 v3; // r8

  for ( i = 0; i < *(_DWORD *)(a1 + 224); ++i )
  {
    v3 = 32LL * i;
    if ( *(_DWORD *)(a1 + v3 + 232) == a2 )
      return a1 + 232 + v3;
  }
  return 0LL;
}
