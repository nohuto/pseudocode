/*
 * XREFs of PerfpFindCounter @ 0x180099EA0
 * Callers:
 *     PerfpCreateQueryItem @ 0x180097638 (PerfpCreateQueryItem.c)
 *     PerfIncrementULongLongCounterValue @ 0x180099870 (PerfIncrementULongLongCounterValue.c)
 *     PerfSetCounterRefValue @ 0x180099B50 (PerfSetCounterRefValue.c)
 *     PerfpValidateCounter @ 0x18009B210 (PerfpValidateCounter.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PerfpFindCounter(__int64 a1, int a2)
{
  unsigned int i; // eax
  __int64 v3; // r9

  for ( i = 0; i < *(_DWORD *)(a1 + 224); ++i )
  {
    v3 = 32LL * i;
    if ( *(_DWORD *)(v3 + a1 + 232) == a2 )
      return v3 + a1 + 232;
  }
  return 0LL;
}
