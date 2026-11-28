/*
 * XREFs of NtfsDetermineTransactionType @ 0x140036270
 * Callers:
 *     NtfsCommonRead @ 0x1400056B0 (NtfsCommonRead.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSetupTransactionContextFromCcb @ 0x14016DCC0 (TxfSetupTransactionContextFromCcb.c)
 *     TxfCheckForDefaultReader @ 0x1401708C0 (TxfCheckForDefaultReader.c)
 */

__int64 __fastcall NtfsDetermineTransactionType(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 *a6,
        _BYTE *a7)
{
  unsigned int v7; // edi
  __int64 v11; // rax
  __int64 result; // rax
  char v13; // r15
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // edx
  unsigned int v17; // r8d

  v7 = 0;
  *a6 = 0LL;
  if ( a5
    || !a4
    || (v11 = *(_QWORD *)(a4 + 80)) == 0
    || !*(_QWORD *)(v11 + 56)
    || (result = TxfSetupTransactionContextFromCcb(a1, a2, 0, 0, 0LL), v7 = result, (int)result >= 0) )
  {
    if ( *(_QWORD *)(a2 + 40) == *(_QWORD *)(a3 + 288) + 16LL )
    {
      if ( !a5 && *(_QWORD *)(a1 + 392) )
      {
        a7[1] |= 2u;
        *a6 = 0LL;
      }
      return v7;
    }
    *a6 = 0LL;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 528) + 64LL) + 136LL), 1u);
    v13 = TxfCheckForDefaultReader(a2, a3, a6);
    if ( *a6 )
      *a7 |= 0x20u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 528) + 64LL) + 136LL));
    v14 = *a6;
    if ( !*a6 )
    {
      v14 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL);
      *a6 = v14;
    }
    if ( !v14 )
    {
      if ( !v13 )
      {
        if ( !NtfsStatusDebugFlags )
          return 3222863947LL;
        v17 = 1838658;
        goto LABEL_23;
      }
      return v7;
    }
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v14 + 256));
    v15 = *a6;
    v16 = *(_DWORD *)(*a6 + 8);
    if ( (v16 & 0x80020) == 0x80020 )
    {
      ExReleaseFastMutex(*(PFAST_MUTEX *)(v15 + 256));
      if ( !NtfsStatusDebugFlags )
        return 3222863947LL;
      v17 = 1838619;
LABEL_23:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC019004B, v17);
      return 3222863947LL;
    }
    if ( (v16 & 0x2000) == 0 )
    {
      a7[1] |= 1u;
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*a6 + 16) + 44LL));
      ExReleaseFastMutex(*(PFAST_MUTEX *)(*a6 + 256));
      return v7;
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v15 + 256));
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190023, 0x1C0E29u);
    return 3222863907LL;
  }
  return result;
}
