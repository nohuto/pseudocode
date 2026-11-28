/*
 * XREFs of NtfsCorruptLogPurgeRecords @ 0x1400C7F34
 * Callers:
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 *     NtfsCorruptionHandling @ 0x140266F80 (NtfsCorruptionHandling.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCorruptLogDecideCorruptionBatch @ 0x1400C7638 (NtfsCorruptLogDecideCorruptionBatch.c)
 *     NtfsCorruptLogDeleteRecords @ 0x1400C79D0 (NtfsCorruptLogDeleteRecords.c)
 *     NtfsCancelSpotVerifyTimer @ 0x1400CB234 (NtfsCancelSpotVerifyTimer.c)
 *     NtfsSetSpotVerifyTimer @ 0x1400CC9B0 (NtfsSetSpotVerifyTimer.c)
 *     NtfsUntriggerProactiveScan @ 0x1400CD274 (NtfsUntriggerProactiveScan.c)
 */

__int64 __fastcall NtfsCorruptLogPurgeRecords(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        unsigned __int64 a5,
        _DWORD *a6)
{
  int v10; // r12d
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // r14
  __int64 v15; // r14
  int v16; // eax
  unsigned __int64 v17; // r15
  __int64 v18; // rcx
  __int64 v19; // r9
  int v20; // [rsp+28h] [rbp-50h]
  unsigned int v21; // [rsp+34h] [rbp-44h]

  v10 = 0;
  if ( !a2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000080B, 0x43159Bu);
    return 3221227531LL;
  }
  v12 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL);
  v13 = *(_QWORD *)(v12 + 176);
  v14 = 7064LL;
  if ( a2 != v13 )
    v14 = 7136LL;
  v15 = v12 + v14;
  if ( (*(_DWORD *)(v12 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x4315ABu);
    return 3221225634LL;
  }
  if ( a2 == v13 && a3 != 4 && a3 - 9 > 7
    || a2 == *(_QWORD *)(v12 + 184) && (a3 > 0xE || (v16 = 25216, !_bittest(&v16, a3))) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x4315B5u);
    return 3221225485LL;
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(v12 + 6800), 1u);
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a2 + 184), a2, 0);
  if ( (*(_DWORD *)(a2 + 512) & 0x10000) == 0 )
  {
    if ( a3 == 14 )
    {
      v10 = *(_DWORD *)(v15 + 32);
      v17 = a5;
    }
    else
    {
      v20 = a4;
      v17 = a5;
      v21 = NtfsCorruptLogDecideCorruptionBatch(a1, a2, v15, a5, a3, v20);
      if ( (v21 & 0x80000000) != 0 )
      {
        if ( NtfsStatusDebugFlags
          && v21 < 0xFFFFFFED
          && v21 != -1073741802
          && v21 != -1073741807
          && v21 + 2147483643 > 1
          && v21 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v21, 0x4315E1u);
        }
        goto LABEL_42;
      }
    }
    v21 = NtfsCorruptLogDeleteRecords(a1, a2, v17, a6);
    if ( a2 == *(_QWORD *)(v12 + 176) )
    {
      if ( (*(_DWORD *)(v12 + 6912) & 8) != 0 )
        NtfsSetSpotVerifyTimer(v18, v12, dword_1400997E8, 0, 1);
      else
        NtfsCancelSpotVerifyTimer(v18, v12);
      if ( a3 == 13 )
        NtfsUntriggerProactiveScan(a1, v12, &a5, v19);
    }
    if ( v10 )
      *(_DWORD *)(v12 + 7308) = v10 + *(_DWORD *)(v12 + 7308) - *(_DWORD *)(v15 + 32);
    goto LABEL_42;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x4315CCu);
  v21 = -1073741202;
LABEL_42:
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 184), 0);
  ExReleaseResourceLite((PERESOURCE)(v12 + 6800));
  if ( NtfsStatusDebugFlags
    && v21 != 294
    && v21
    && v21 - 298 > 1
    && v21 < 0xFFFFFFED
    && v21 != -1073741608
    && v21 != -1073741802
    && v21 != -1073741807
    && v21 + 2147483643 > 1
    && v21 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v21, 0x431631u);
  }
  return v21;
}
