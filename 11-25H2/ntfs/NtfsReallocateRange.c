/*
 * XREFs of NtfsReallocateRange @ 0x1401378B0
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x140017DB0 (NtfsPrepareComplexBuffers.c)
 *     NtfsPersistDelayedAllocation @ 0x140173AC0 (NtfsPersistDelayedAllocation.c)
 *     NtfsDefragFileInternal @ 0x140240A90 (NtfsDefragFileInternal.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x14000FE50 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsSnapshotScb @ 0x140017880 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAllocateClusters @ 0x140133190 (NtfsAllocateClusters.c)
 *     NtfsDeallocateClusters @ 0x140136380 (NtfsDeallocateClusters.c)
 *     NtfsPreloadAllocationInternal @ 0x140137FA0 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsAddDelayedAllocation @ 0x140173D70 (NtfsAddDelayedAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsAddAttributeAllocation @ 0x1402330B0 (NtfsAddAttributeAllocation.c)
 */

void __fastcall NtfsReallocateRange(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        char a8,
        char a9)
{
  int v13; // r12d
  char v14; // r13
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rsi
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // r9d
  int v23; // r9d
  PVOID v24[12]; // [rsp+B8h] [rbp-88h] BYREF
  __int64 v25; // [rsp+160h] [rbp+20h]

  memset(v24, 0, 0x58uLL);
  v13 = 0;
  v14 = 0;
  v15 = a6;
  if ( a4 || a6 )
  {
    if ( a9 )
    {
      if ( a4 )
      {
        NtfsAddDelayedAllocation(a1, a2, a3, a4, -1LL);
        v15 = a6;
      }
      if ( v15 )
        NtfsAllocateClusters(a1, *(_QWORD *)(a2 + 192), a2, a5, 1, v15, a7, a8, 1, 0, (__int64)&a6);
    }
    else
    {
      if ( a4 )
      {
        v16 = a3 + a4;
        v17 = a3 + a4 - 1;
        if ( a6 )
        {
          if ( v17 <= a5 + a6 - 1 )
            v16 = a5 + a6;
          v17 = v16 - 1;
          v18 = a3;
          if ( a3 >= a5 )
            v18 = a5;
        }
        else
        {
          v18 = a3;
        }
      }
      else
      {
        v18 = a5;
        v17 = a6 + a5 - 1;
      }
      v25 = v18;
      NtfsSnapshotScb(a1, a2);
      v19 = *(_QWORD *)(a2 + 496);
      v20 = v25;
      if ( v19 )
      {
        if ( v25 < *(_QWORD *)(v19 + 64) )
        {
          *(_QWORD *)(v19 + 64) = v25;
          v20 = v25;
        }
        v21 = *(_QWORD *)(a2 + 496);
        if ( v17 > *(_QWORD *)(v21 + 72) )
        {
          *(_QWORD *)(v21 + 72) = v17;
          v20 = v25;
        }
      }
      if ( v20 )
        v22 = v20 - 1;
      else
        v22 = 0;
      NtfsPreloadAllocationInternal(a1, a2, 0, v22, v17, 0LL);
      if ( a4 )
        v14 = NtfsDeallocateClusters(a1, *(_QWORD *)(a2 + 192), a2, a3, a3 + a4 - 1, (__int64 *)(a2 + 472));
      if ( a6
        && (unsigned __int8)NtfsAllocateClusters(a1, *(_QWORD *)(a2 + 192), a2, a5, 1, a6, a7, a8, 0, 0, (__int64)&a6)
        || v14 )
      {
        a6 = v17 - v25 + 1;
        v13 = 1;
        if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                 a1,
                                 *(_QWORD *)(a2 + 184),
                                 (PCUNICODE_STRING)(a2 + 264),
                                 0LL,
                                 0,
                                 0LL,
                                 0,
                                 (__int64)v24)
          && (*(_DWORD *)(a2 + 512) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 69856, v23, *(_QWORD *)(a2 + 184) + 8LL, *(_QWORD *)(a2 + 184), 0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000110E0LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x110E0u);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 69856LL);
        }
        NtfsAddAttributeAllocation(a1, (__int64)&a6, 0);
      }
      if ( v13 )
      {
        if ( v24[2] )
        {
          CcUnpinData(v24[2]);
          v24[2] = 0LL;
        }
        if ( v24[5] )
        {
          CcUnpinData(v24[5]);
          v24[5] = 0LL;
        }
        if ( v24[9] )
          CcUnpinData(v24[9]);
      }
    }
  }
}
