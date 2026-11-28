/*
 * XREFs of NtfsAllocateReservedStacks @ 0x1400423B0
 * Callers:
 *     DriverEntry @ 0x1402E5454 (DriverEntry.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateReservedStacksForNestingLevel @ 0x140035600 (NtfsAllocateReservedStacksForNestingLevel.c)
 *     NtfsFreeReservedStacks @ 0x140042454 (NtfsFreeReservedStacks.c)
 */

_DWORD *__fastcall NtfsAllocateReservedStacks(int a1, char a2)
{
  _DWORD *PoolWithTag; // rax
  _DWORD *v5; // rbx
  __int64 v6; // rcx
  int v7; // eax

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)1536, (unsigned int)(8 * NtfsMaxNestingLevel + 24), 0x7346744Eu);
  v5 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x224681u);
    goto LABEL_5;
  }
  *PoolWithTag = a1;
  v6 = (__int64)PoolWithTag;
  v7 = NtfsMaxNestingLevel + 1;
  *((_BYTE *)v5 + 4) = a2;
  v5[2] = v7;
  if ( (int)NtfsAllocateReservedStacksForNestingLevel(v6, 0) < 0 )
  {
LABEL_5:
    NtfsFreeReservedStacks(v5);
    return 0LL;
  }
  return v5;
}
