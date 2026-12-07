/*
 * XREFs of ExAllocateContiguousHeapPool
 * Callers:
 *     MiAllocateContiguousMemory
 * Callees:
 *     EtwTracePool
 *     ExFreeHeapPool
 *     ExpAddTagForBigPages
 *     ExpInsertPoolTrackerExpansion
 *     ExpPlFindLimitEntry
 *     ExpPoolFlagsToPoolType
 *     ExpPoolTrackerChargeEntry
 *     KasanPoolAllocate
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     RtlpHpAllocateHeapBackend
 *     RtlpHpFreeHeap
 */

unsigned __int64 ExAllocateContiguousHeapPool(
        unsigned __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        ...)
{
  unsigned int v5; // r9d
  __int64 v6; // r14
  unsigned __int64 v7; // rdi
  unsigned __int64 v9; // rsi
  _OWORD *HeapBackend; // rax
  unsigned __int64 v11; // r13
  __int64 v12; // rdi
  unsigned int v13; // r8d
  __int64 v14; // rax
  int v15; // r8d
  __int64 v16; // r10
  __int64 v17; // rdx
  unsigned int v18; // r12d
  unsigned int v19; // r9d
  __int64 v20; // r15
  int v21; // r14d
  int v22; // edx
  __int64 LimitEntry; // rax
  __int64 v24; // rcx
  __int16 v25; // dx
  int v26; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v27; // [rsp+34h] [rbp-3Ch]
  __int64 v28; // [rsp+38h] [rbp-38h]
  __int64 v29; // [rsp+40h] [rbp-30h]
  __int64 v30; // [rsp+48h] [rbp-28h]
  __int64 v31; // [rsp+50h] [rbp-20h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-18h] BYREF
  char v33; // [rsp+B0h] [rbp+40h] BYREF
  unsigned __int64 v34; // [rsp+C8h] [rbp+58h]
  __int64 v35; // [rsp+D0h] [rbp+60h] BYREF
  va_list va; // [rsp+D0h] [rbp+60h]
  __int64 v37; // [rsp+D8h] [rbp+68h]
  va_list va1; // [rsp+E0h] [rbp+70h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v35 = va_arg(va1, _QWORD);
  v37 = va_arg(va1, _QWORD);
  v34 = a4;
  v5 = v35;
  if ( (_DWORD)v35 == 0x80000000 )
  {
    v5 = KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0];
  }
  v6 = *((_QWORD *)&unk_140E6C0C8 + 1048 * (v5 < dword_140E6C090 ? v5 : 0));
  if ( a1 > *(_QWORD *)(*(_QWORD *)qword_140E30208 + 18496LL) )
  {
    return 0LL;
  }
  if ( a2 < *(_QWORD *)(*(_QWORD *)qword_140E30208 + 18504LL) )
  {
    return 0LL;
  }
  if ( (unsigned __int64)(a3 - 1) <= 0x1FE )
  {
    return 0LL;
  }
  if ( (*(_BYTE *)(v6 + 333) & 7) == 0 )
  {
    return 0LL;
  }
  if ( a4 >= *(unsigned int *)(v6 + 528) )
  {
    return 0LL;
  }
  v9 = (a4 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  HeapBackend = RtlpHpAllocateHeapBackend(v6, v9, v9, 0x800000);
  v11 = (unsigned __int64)HeapBackend;
  if ( !HeapBackend )
  {
    return 0LL;
  }
  v12 = (unsigned int)v37;
  if ( !(unsigned int)ExpAddTagForBigPages((unsigned __int64)HeapBackend, v37, v9, 64, 0, 0) )
  {
    v7 = 0LL;
    RtlpHpFreeHeap(v6, v11, v13);
    return v7;
  }
  v26 = 0;
  LOBYTE(v35) = 0;
  v33 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (_DWORD)v12 == PoolHitTag )
  {
    __debugbreak();
  }
  v14 = DWORD1(PerfGlobalGroupMask[0]);
  if ( (BYTE4(PerfGlobalGroupMask[0]) & 0x41) != 0 )
  {
    v14 = ExpPoolFlagsToPoolType(64LL, 0, &v26, (__int64 *)va, &v33);
    if ( (int)v14 >= 0 )
    {
      v25 = v26;
      if ( (_BYTE)v35 )
      {
        v25 = v26 | 8;
        v26 |= 8u;
      }
      EtwTracePool(3616, v25, v12, v11, v9);
    }
  }
  LODWORD(v14) = KeGetPcr()->Prcb.Number;
  v15 = PoolTrackTableMask;
  v16 = PoolTrackTableSize;
  v17 = (__int64)*(&ExPoolTagTables + v14);
  v28 = v17;
  v30 = PoolTrackTableMask;
  v18 = PoolTrackTableMask & ((40543 * v12) ^ ((unsigned __int64)(40543 * v12) >> 32));
  v31 = PoolTrackTableSize;
  v19 = v18;
  v27 = v18;
  do
  {
    while ( 1 )
    {
      v20 = v17 + 80LL * v18;
      if ( *(_DWORD *)v20 == (_DWORD)v12 )
      {
        v21 = ExpPoolTrackerChargeEntry(1, v9, v17 + 80LL * v18);
        goto LABEL_18;
      }
      if ( *(_DWORD *)v20 )
      {
        break;
      }
      v22 = *(_DWORD *)(PoolTrackTable + 80LL * v18);
      if ( v22 )
      {
        *(_DWORD *)v20 = v22;
        v17 = v28;
        v24 = *(_QWORD *)(PoolTrackTable + 80LL * v18 + 72);
        if ( v24 )
        {
          *(_QWORD *)(v20 + 72) = v24;
        }
      }
      else
      {
        if ( v18 == v16 - 1 )
        {
          v17 = v28;
          break;
        }
        KeAcquireInStackQueuedSpinLock(&ExpTaggedPoolLock, &LockHandle);
        v29 = PoolTrackTable;
        if ( !*(_DWORD *)(PoolTrackTable + 80LL * v18) )
        {
          LimitEntry = ExpPlFindLimitEntry(v12);
          *(_QWORD *)(v29 + 80LL * v18 + 72) = LimitEntry;
          *(_QWORD *)(v20 + 72) = LimitEntry;
          *(_DWORD *)(PoolTrackTable + 80LL * v18) = v12;
          *(_DWORD *)v20 = v12;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v15 = v30;
        v19 = v27;
        v16 = v31;
        v17 = v28;
      }
    }
    v18 = v15 & (v18 + 1);
  }
  while ( v18 != v19 );
  ExpInsertPoolTrackerExpansion((unsigned int)v12, v9, 64LL);
  v21 = 1;
LABEL_18:
  v7 = v11;
  KasanPoolAllocate(v11, v9, v11, v34);
  if ( !v21 )
  {
    ExFreeHeapPool(v11);
    return 0LL;
  }
  return v7;
}
