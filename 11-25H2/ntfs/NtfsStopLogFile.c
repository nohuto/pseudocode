/*
 * XREFs of NtfsStopLogFile @ 0x140189E40
 * Callers:
 *     NtfsPerformDismountOnVcb @ 0x1401887D0 (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     LfsFlushToLsn @ 0x1401F9550 (LfsFlushToLsn.c)
 *     NtfsPurgeCacheSection @ 0x140207CDC (NtfsPurgeCacheSection.c)
 *     LfsCloseLogFile @ 0x1402A7BF0 (LfsCloseLogFile.c)
 */

__int64 __fastcall NtfsStopLogFile(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  unsigned int *v5; // r14
  __int64 result; // rax
  char v7; // di
  __int64 v8; // rdx

  v4 = *(_QWORD *)(a2 + 232);
  v5 = (unsigned int *)(a2 + 4);
  result = *(unsigned int *)(a2 + 4);
  if ( (result & 0x1000) != 0 )
  {
    if ( (result & 0x2000000) != 0 || (result & 0x8000000) != 0 )
    {
      v7 = 1;
    }
    else
    {
      v7 = 0;
      LfsFlushToLsn(v4, NtfsLargeMax);
    }
    ClearFlagInterlocked(v5, 4096);
    LOBYTE(v8) = v7;
    result = LfsCloseLogFile(v4, v8);
    if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 )
      return NtfsPurgeCacheSection(a1, *(_QWORD *)(a2 + 64), 0LL, 0LL, 0);
  }
  return result;
}
