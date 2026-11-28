/*
 * XREFs of TxfMarkObjectAsClfsLog @ 0x14028697C
 * Callers:
 *     NtfsMarkHandle @ 0x140257AC4 (NtfsMarkHandle.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsWriteUsnCloseRecordAndCheckpointTransaction @ 0x140014210 (NtfsWriteUsnCloseRecordAndCheckpointTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsPreloadAllocationInternal @ 0x140138020 (NtfsPreloadAllocationInternal.c)
 *     LfsFlushToLsn @ 0x1401F9630 (LfsFlushToLsn.c)
 *     NtfsFreeFcbUsnRecord @ 0x1402064B0 (NtfsFreeFcbUsnRecord.c)
 */

__int64 __fastcall TxfMarkObjectAsClfsLog(__int64 a1, __int64 a2, __int64 a3)
{
  bool v3; // zf
  __int64 v5; // rsi
  __int16 v8; // ax
  __int64 v9; // rbx
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF

  v3 = *(_DWORD *)(a2 + 256) == 128;
  v5 = *(_QWORD *)(a2 + 184);
  v11 = v5;
  if ( !v3 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x288DB0u);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2657712LL);
  }
  v8 = *(_WORD *)(a2 + 460);
  if ( (v8 & 0x4000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC019003E, 0x288DBFu);
    NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 2657727LL);
  }
  if ( (_BYTE)v8 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000025F, 0x288DC9u);
    NtfsRaiseStatusInternal(a1, -1073741217, 0, 0, 2657737LL);
  }
  if ( (*(_DWORD *)(a2 + 512) & 0x400000) == 0 )
  {
    if ( *(_QWORD *)(v5 + 296) )
    {
      NtfsWriteUsnCloseRecordAndCheckpointTransaction(a1, v5);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 104) + 8LL));
      v9 = *(_QWORD *)(v5 + 224);
      *(_QWORD *)(v5 + 224) = 0LL;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 104) + 8LL));
      if ( v9 )
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(v5 + 96) + 232LL), v9);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 104) + 8LL));
      NtfsFreeFcbUsnRecord(a1, &v11);
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 104) + 8LL));
    }
    *(_DWORD *)(v5 + 4) |= 0x20000u;
    *(_DWORD *)(a2 + 512) |= 0x400000u;
    if ( *(_QWORD *)(v11 + 320) == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 320) + 16LL) + 6248LL) )
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v11 + 96) + 268LL));
    SetFlagInterlocked((unsigned int *)(a2 + 200), 0x10000u);
    NtfsPreloadAllocationInternal(a1, a2, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  }
  return SetFlagInterlocked((unsigned int *)(a3 + 4), 0x100u);
}
