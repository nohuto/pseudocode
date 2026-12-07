/*
 * XREFs of NtfsReallocateRange
 * Callers:
 *     NtfsDefragFileInternal
 *     NtfsPersistDelayedAllocation
 *     NtfsPrepareComplexBuffers
 * Callees:
 *     memset
 *     NtfsAddAttributeAllocation
 *     NtfsAddDelayedAllocation
 *     NtfsAllocateClusters
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsDeallocateClusters
 *     NtfsLookupInFileRecord
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnloadNtfsMcbRange
 */

void __fastcall NtfsReallocateRange(
        _LIST_ENTRY *a1,
        __int64 a2,
        LONGLONG a3,
        LONGLONG a4,
        LONGLONG a5,
        __int64 a6,
        LONGLONG *a7,
        unsigned __int8 a8,
        char a9)
{
  int v13; // r12d
  char v14; // r13
  __int64 v15; // rcx
  LONGLONG v16; // rdx
  __int64 v17; // rsi
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  LONGLONG v22; // r9
  __int64 v23; // rdi
  __int64 v24; // r9
  char v25[8]; // [rsp+70h] [rbp-D0h]
  PVOID v26[12]; // [rsp+B8h] [rbp-88h] BYREF
  __int64 v27; // [rsp+160h] [rbp+20h] BYREF

  memset(v26, 0, 0x58uLL);
  v13 = 0;
  v14 = 0;
  v15 = a6;
  if ( a4 || a6 )
  {
    if ( a9 )
    {
      if ( a4 )
      {
        NtfsAddDelayedAllocation((__int64)a1, a2, a3, a4, -1LL, *(LONGLONG *)v25);
        v15 = a6;
      }
      if ( v15 )
      {
        NtfsAllocateClusters((__int64)a1, *(_QWORD **)(a2 + 192), a2, a5, 1u, v15, a7, a8, 1, 0, &a6);
      }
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
          {
            v16 = a5 + a6;
          }
          v17 = v16 - 1;
          v18 = a3;
          if ( a3 >= a5 )
          {
            v18 = a5;
          }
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
      v27 = v18;
      NtfsSnapshotScb(a1, a2);
      v19 = *(_QWORD *)(a2 + 496);
      v20 = v27;
      if ( v19 )
      {
        if ( v27 < *(_QWORD *)(v19 + 64) )
        {
          *(_QWORD *)(v19 + 64) = v27;
          v20 = v27;
        }
        v21 = *(_QWORD *)(a2 + 496);
        if ( v17 > *(_QWORD *)(v21 + 72) )
        {
          *(_QWORD *)(v21 + 72) = v17;
          v20 = v27;
        }
      }
      if ( v20 )
      {
        v22 = v20 - 1;
      }
      else
      {
        v22 = 0LL;
      }
      NtfsPreloadAllocationInternal((__int64)a1, a2, 0, v22, v17, 0LL);
      if ( a4 )
      {
        v14 = NtfsDeallocateClusters((_DWORD)a1, *(_QWORD *)(a2 + 192), a2, a3, a3 + a4 - 1, a2 + 472);
      }
      if ( a6
        && (unsigned __int8)NtfsAllocateClusters((__int64)a1, *(_QWORD **)(a2 + 192), a2, a5, 1u, a6, a7, a8, 0, 0, &a6)
        || v14 )
      {
        a6 = v17 - v27 + 1;
        v13 = 1;
        v23 = 0LL;
        if ( (unsigned __int8)NtfsLookupInFileRecord(
                                (_DWORD)a1,
                                *(_QWORD *)(a2 + 184),
                                (PCUNICODE_STRING)(a2 + 264),
                                0LL,
                                0,
                                0LL,
                                0,
                                (__int64)v26)
          || (*(_DWORD *)(a2 + 512) & 4) != 0 )
        {
          NtfsAddAttributeAllocation((__int64)a1, a2, (__int64)v26, &v27, &a6, 0);
        }
        else
        {
          v23 = 0xA9000110E0LL;
          NtfsAttachCorruption_BadOrOrphanFRS(
            (__int64)a1,
            2,
            0xA9000110E0LL,
            v24,
            (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_QWORD *)(a2 + 184),
            0);
          NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9000110E0LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x110E0u);
          }
          NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 69856LL);
        }
      }
      else
      {
        v23 = 0LL;
      }
      if ( v13 )
      {
        if ( v26[2] )
        {
          CcUnpinData(v26[2]);
          v26[2] = (PVOID)v23;
        }
        if ( v26[5] )
        {
          CcUnpinData(v26[5]);
          v26[5] = (PVOID)v23;
        }
        if ( v26[9] )
        {
          CcUnpinData(v26[9]);
        }
      }
    }
  }
}
