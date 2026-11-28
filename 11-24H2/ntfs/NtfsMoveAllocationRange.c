/*
 * XREFs of NtfsMoveAllocationRange @ 0x1400BD520
 * Callers:
 *     NtfsRearrangeFile @ 0x1400DBBA8 (NtfsRearrangeFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x14000FE50 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsSnapshotScb @ 0x140017880 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     NtfsMoveMcbPartition @ 0x14004C22C (NtfsMoveMcbPartition.c)
 *     NtfsPartitionNtfsMcb @ 0x14004C514 (NtfsPartitionNtfsMcb.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsPreloadAllocationInternal @ 0x140138020 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6410 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAddAttributeAllocation @ 0x140233190 (NtfsAddAttributeAllocation.c)
 */

_DWORD *__fastcall NtfsMoveAllocationRange(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v6; // r14
  __int64 v10; // r15
  __int64 v11; // r12
  _DWORD *result; // rax
  bool v13; // zf
  __int64 v14; // rax
  __int64 v15; // r13
  __int64 v16; // rax
  __int64 v17; // rax
  int v18; // r9d
  unsigned int i; // ecx
  unsigned int j; // ecx
  int v21; // eax
  int v22; // r9d
  __int64 v23; // rcx
  int v24; // eax
  char v25; // r14
  __int64 v26; // rcx
  __int64 v27; // [rsp+B8h] [rbp-F8h]
  __int64 v28; // [rsp+C0h] [rbp-F0h] BYREF
  __int64 v29; // [rsp+C8h] [rbp-E8h]
  __int64 v30; // [rsp+D0h] [rbp-E0h]
  _BYTE v31[96]; // [rsp+D8h] [rbp-D8h] BYREF
  __int64 v32; // [rsp+138h] [rbp-78h] BYREF
  _QWORD v33[2]; // [rsp+140h] [rbp-70h]
  int v34; // [rsp+150h] [rbp-60h]
  __int64 v35; // [rsp+158h] [rbp-58h]
  signed int v36; // [rsp+160h] [rbp-50h]

  v6 = a3;
  v30 = a2;
  v29 = 0LL;
  v28 = 0LL;
  v10 = a5;
  v11 = a3 + a5;
  v27 = *(_QWORD *)(a2 + 192);
  result = memset(v31, 0, 0x58uLL);
  v13 = a3 == a4;
  if ( a3 < a4 )
  {
    if ( v11 <= a4 )
    {
      v10 = a4 - v11;
      v6 = v11;
      v11 = a4;
      a4 = a3;
    }
    else
    {
      result = (_DWORD *)(v11 - a4);
      a4 = a3 - (v11 - a4);
      if ( a4 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x10CB0u);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 68784LL);
      }
    }
    v13 = v6 == a4;
  }
  if ( !v13 && v10 )
  {
    v14 = *(__int64 *)(a2 + 24) >> *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL);
    if ( *(_DWORD *)(a2 + 452) || a2 == *(_QWORD *)(v27 + 48) || a2 == *(_QWORD *)(v27 + 208) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x10CD8u);
      NtfsRaiseStatusInternal(a1, -1073741637, 0, 0, 68824LL);
    }
    v15 = v14 - 1;
    v29 = v14 - 1;
    if ( v6 + v10 > v14 || !v6 && v10 >= v14 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x10CE7u);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 68839LL);
    }
    NtfsSnapshotScb(a1, a2);
    v16 = *(_QWORD *)(a2 + 496);
    if ( !v16 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x10CF1u);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 68849LL);
    }
    *(_QWORD *)(v16 + 72) = v15;
    v17 = *(_QWORD *)(a2 + 496);
    v18 = a4;
    if ( a4 < *(_QWORD *)(v17 + 64) )
    {
      *(_QWORD *)(v17 + 64) = a4;
      v18 = a4;
    }
    NtfsPreloadAllocationInternal(a1, a2, 0, v18, v15, 0LL);
    ExAcquireAutoExpandPushLockExclusive(a2 + 432, 0LL);
    for ( i = 0; i < 3; ++i )
      LODWORD(v33[2 * i]) = -1;
    v32 = v6;
    v33[1] = v6 + v10;
    v35 = a4;
    if ( !NtfsPartitionNtfsMcb(a2 + 400, (__int64)&v32) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x10D1Cu);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 68892LL);
    }
    for ( j = 0; j < 3; ++j )
    {
      v21 = v33[2 * j];
      if ( v21 == -1 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x10D29u);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 68905LL);
      }
      if ( v21 == -2 )
      {
        if ( j != 1 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x10D34u);
          NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 68916LL);
        }
        LODWORD(v33[2 * j]) = *(_DWORD *)(a2 + 412);
      }
    }
    if ( SLODWORD(v33[0]) >= v34 || v36 >= SLODWORD(v33[0]) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x10D3Bu);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 68923LL);
    }
    if ( !NtfsMoveMcbPartition(a2 + 400, v33[0], v34 - 1, v36) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x10D48u);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 68936LL);
    }
    if ( (*(_DWORD *)(v27 + 4) & 0x80000) != 0 )
      NtfsPostUsnChangeWithOverrideOption(
        a1,
        a2,
        1,
        0,
        a4 << *(_BYTE *)(v27 + 488),
        (v11 << *(_BYTE *)(v27 + 488)) - (a4 << *(_BYTE *)(v27 + 488)),
        0LL);
    ExReleaseAutoExpandPushLockExclusive(a2 + 432, 0LL);
    v28 = v15 - a4 + 1;
    memset(v31, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a2 + 184),
                             (PCUNICODE_STRING)(a2 + 264),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v31)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 68976, v22, *(_QWORD *)(a2 + 184) + 8LL, *(_QWORD *)(a2 + 184), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900010D70LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x10D70u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 68976LL);
    }
    v23 = *(_QWORD *)(a2 + 184);
    v24 = *(_DWORD *)(v23 + 16);
    if ( (v24 & 2) != 0 )
    {
      v25 = 0;
    }
    else
    {
      *(_DWORD *)(v23 + 16) = v24 | 2;
      v25 = 1;
    }
    NtfsAddAttributeAllocation(a1, (__int64)&v28, 0);
    NtfsUnloadNtfsMcbRange(a2 + 400, 0LL, v15, 0, 0);
    result = (_DWORD *)NtfsCleanupAttributeContext(v26, v31);
    if ( v25 )
    {
      result = *(_DWORD **)(a2 + 184);
      result[4] &= ~2u;
    }
  }
  return result;
}
