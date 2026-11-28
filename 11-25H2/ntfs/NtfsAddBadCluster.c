/*
 * XREFs of NtfsAddBadCluster @ 0x1400C20D4
 * Callers:
 *     NtfsPerformHotFix @ 0x1400CFAC0 (NtfsPerformHotFix.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddNtfsMcbEntry @ 0x140010B90 (NtfsAddNtfsMcbEntry.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAllocateBitmapRun @ 0x140173180 (NtfsAllocateBitmapRun.c)
 */

void __fastcall NtfsAddBadCluster(__int64 a1, __int64 a2, LONGLONG a3)
{
  __int64 v6; // r13
  __int64 *v7; // rdi
  __int64 v8; // rdx
  signed __int64 v9; // r8
  signed __int64 v10; // rcx
  signed __int64 v11; // rax
  signed __int64 v12; // rdx
  signed __int64 v13; // rax
  LONGLONG SectorCountFromLbn; // [rsp+40h] [rbp-48h] BYREF
  __int64 *v15; // [rsp+48h] [rbp-40h]
  LONGLONG Lbn; // [rsp+A8h] [rbp+20h] BYREF

  Lbn = 0LL;
  SectorCountFromLbn = 0LL;
  v6 = *(_QWORD *)(a2 + 88);
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  NtfsAllocateBitmapRun(a1, a2, a3, 1LL, 0);
  v7 = *(__int64 **)(a2 + 1608);
  v15 = v7;
  if ( v7 != (__int64 *)(a2 + 1608) )
  {
    while ( !FsRtlLookupBaseMcbEntry((PBASE_MCB)(v7 + 2), a3, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL) || Lbn == -1 )
    {
      v7 = (__int64 *)*v7;
      v15 = v7;
      if ( v7 == (__int64 *)(a2 + 1608) )
        goto LABEL_5;
    }
    FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v7 + 2), a3, 1LL);
    --v7[6];
    --*(_QWORD *)(a2 + 312);
    if ( (v7[7] & 0x20) != 0 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
      v8 = *(_QWORD *)(a2 + 328) - 1LL;
      *(_QWORD *)(a2 + 328) = v8;
      if ( v8 < *(_QWORD *)(a2 + 8312) )
        *(_QWORD *)(a2 + 8312) = v8;
      v9 = *(_QWORD *)(a2 + 304) - (v8 + (v8 >> 8) + *(_QWORD *)(a2 + 6368));
      if ( v9 <= 0 )
        v9 = 0LL;
      do
      {
        v10 = *(_QWORD *)(a2 + 8344);
        v11 = v10;
        if ( v9 < v10 )
          v11 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v9, v10);
      }
      while ( v11 != v10 );
      do
      {
        v12 = *(_QWORD *)(a2 + 8352);
        v13 = v12;
        if ( v9 > v12 )
          v13 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v9, v12);
      }
      while ( v13 != v12 );
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
    }
  }
LABEL_5:
  if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(v6 + 400, a3, a3, 1uLL, 0, 1u) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x40BA6u);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 265126LL);
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 184LL), 0);
}
