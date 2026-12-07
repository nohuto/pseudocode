/*
 * XREFs of CcPostWorkQueueAsyncRead
 * Callers:
 *     CcAsyncCopyRead
 *     CcAsyncReadWorker
 * Callees:
 *     CcCompleteAsyncRead
 *     CcFreeWorkQueueEntry
 *     CcPerfLogWorkItemEnqueue
 *     CcReferencePartitionAndPrivateVolumeCacheMap
 *     CcShouldSpinAsyncReadWorkerThread
 *     ExAllocatePoolWithTagFromNode
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     ExQueueWorkItemToPartition
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeSetEvent
 */

char __fastcall CcPostWorkQueueAsyncRead(_SLIST_ENTRY *P, __int64 a2)
{
  char v4; // r12
  __int64 v5; // r15
  __int64 v6; // rsi
  __int64 Next_high; // r13
  unsigned __int64 *v8; // rbx
  char v9; // r12
  __int64 *v10; // rax
  __int64 *v11; // r14
  _SLIST_ENTRY **v12; // rax
  _QWORD *v13; // rcx
  ULONG_PTR v14; // r9
  __int64 PoolWithTagFromNode; // rax
  __int64 v16; // r14
  __int64 v17; // rax
  signed __int64 v18; // rax
  signed __int64 v19; // rdx
  unsigned __int64 v20; // rtt
  _QWORD *v21; // r10
  __int64 v22; // rbp
  __int64 *v23; // rax
  __int64 *v24; // rdi
  signed __int64 v25; // rax
  signed __int64 v26; // rdx
  unsigned __int64 v27; // rtt
  __int64 *v28; // rax
  __int64 *v29; // rbp
  _SLIST_ENTRY *v30; // r8
  _SLIST_ENTRY **v31; // rax
  signed __int64 v32; // rax
  signed __int64 v33; // rdx
  unsigned __int64 v34; // rtt
  ULONG_PTR BugCheckParameter2; // [rsp+60h] [rbp+8h] BYREF
  _SLIST_ENTRY *Next; // [rsp+70h] [rbp+18h]

  v4 = 0;
  BugCheckParameter2 = 0LL;
  v5 = *((_QWORD *)&P[8].Next + 1);
  v6 = *((_QWORD *)&P[9].Next + 1);
  Next_high = HIDWORD(P[7].Next);
  v8 = (unsigned __int64 *)(&P[9].Next[72].Next + 1);
  Next = P[9].Next;
  if ( !CcEnablePerVolumeLazyWriter )
  {
    v8 = (unsigned __int64 *)(v5 + 1224);
  }
  if ( (xmmword_140FC7B50 & 0x20000) != 0 )
  {
    CcPerfLogWorkItemEnqueue(a2, (__int64)P, 0, 0);
  }
  if ( LODWORD(P[8].Next) == 5 )
  {
    v9 = 0;
    v10 = KeAbPreAcquire((__int64)v8, 0LL, 0LL);
    v11 = v10;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v8, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v8, (char *)v10, (__int64)v8);
    }
    if ( v11 )
    {
      *((_BYTE *)v11 + 10) = 1;
    }
    v12 = *(_SLIST_ENTRY ***)(a2 + 8);
    if ( *v12 != (_SLIST_ENTRY *)a2 )
    {
LABEL_11:
      __fastfail(3u);
    }
    *((_QWORD *)&P->Next + 1) = v12;
    P->Next = (_SLIST_ENTRY *)a2;
    *v12 = P;
    *(_QWORD *)(a2 + 8) = P;
    if ( *(_QWORD *)(*(_QWORD *)(v6 + 264) + 16 * Next_high) == *(_QWORD *)(v6 + 264) + 16 * Next_high
      || *(_DWORD *)(*(_QWORD *)(v6 + 240) + 4 * Next_high) <= 1u )
    {
      KeSetEvent((PRKEVENT)(*(_QWORD *)(v6 + 272) + 24 * Next_high), 0, 0);
    }
    else
    {
      v9 = 1;
    }
    _m_prefetchw(v8);
    v18 = *v8;
    v19 = *v8 - 16;
    if ( (*v8 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
    {
      v19 = 0LL;
    }
    if ( (v18 & 2) != 0 || (v20 = *v8, v20 != _InterlockedCompareExchange64((volatile signed __int64 *)v8, v19, v18)) )
    {
      ExfReleasePushLock(v8);
    }
    LOBYTE(v17) = KeAbPostRelease((ULONG_PTR)v8);
    if ( v9 )
    {
      return v17;
    }
    LOBYTE(v17) = CcShouldSpinAsyncReadWorkerThread(v5, (_QWORD *)v6, &BugCheckParameter2, Next_high);
    v21 = (_QWORD *)BugCheckParameter2;
    if ( (_BYTE)v17 )
    {
      if ( !BugCheckParameter2 )
      {
        return v17;
      }
      v17 = *(_QWORD *)(v6 + 280);
      *(_DWORD *)(v17 + 4 * (101 * Next_high + *(unsigned int *)(BugCheckParameter2 + 40))) = 0;
    }
LABEL_24:
    if ( v21 )
    {
      *v21 = 0LL;
      LOBYTE(v17) = ExQueueWorkItemToPartition(v21, 0, *(_DWORD *)(v6 + 24), *(_QWORD *)(v5 + 8));
    }
    return v17;
  }
  v13 = (_QWORD *)(16 * Next_high + *(_QWORD *)(v6 + 264));
  if ( (_QWORD *)*v13 == v13
    && *(_DWORD *)(*(_QWORD *)(v6 + 248) + 4 * Next_high) < (unsigned int)CcMaxNumberCompleteAsyncReadExWorkItems )
  {
    goto LABEL_14;
  }
  v28 = KeAbPreAcquire((__int64)v8, 0LL, 0LL);
  v29 = v28;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v8, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v8, (char *)v28, (__int64)v8);
  }
  if ( v29 )
  {
    *((_BYTE *)v29 + 10) = 1;
  }
  v30 = (_SLIST_ENTRY *)(16 * Next_high + *(_QWORD *)(v6 + 264));
  if ( v30->Next != v30
    || *(_DWORD *)(*(_QWORD *)(v6 + 248) + 4 * Next_high) >= (unsigned int)CcMaxNumberCompleteAsyncReadExWorkItems )
  {
    v31 = (_SLIST_ENTRY **)*((_QWORD *)&v30->Next + 1);
    if ( *v31 != v30 )
    {
      goto LABEL_11;
    }
    P->Next = v30;
    v4 = 1;
    *((_QWORD *)&P->Next + 1) = v31;
    *v31 = P;
    *((_QWORD *)&v30->Next + 1) = P;
  }
  _m_prefetchw(v8);
  v32 = *v8;
  v33 = *v8 - 16;
  if ( (*v8 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v33 = 0LL;
  }
  if ( (v32 & 2) != 0 || (v34 = *v8, v34 != _InterlockedCompareExchange64((volatile signed __int64 *)v8, v33, v32)) )
  {
    ExfReleasePushLock(v8);
  }
  LOBYTE(v17) = KeAbPostRelease((ULONG_PTR)v8);
  if ( !v4 )
  {
LABEL_14:
    v14 = *(unsigned int *)(v6 + 24);
    LODWORD(v14) = v14 | 0x80000000;
    PoolWithTagFromNode = ExAllocatePoolWithTagFromNode((__int64)v13, 0x50uLL, 0x71576343uLL, v14);
    v16 = PoolWithTagFromNode;
    if ( !PoolWithTagFromNode )
    {
      **((_DWORD **)&P[4].Next + 1) = -1073741670;
      CcCompleteAsyncRead((__int64)P);
      LOBYTE(v17) = CcFreeWorkQueueEntry(P);
      return v17;
    }
    v22 = (__int64)Next;
    *(_QWORD *)(PoolWithTagFromNode + 64) = Next;
    *(_DWORD *)(PoolWithTagFromNode + 32) = 4;
    *(_QWORD *)(PoolWithTagFromNode + 56) = v5;
    *(_QWORD *)(PoolWithTagFromNode + 72) = v6;
    *(_QWORD *)(PoolWithTagFromNode + 48) = P;
    *(_DWORD *)(PoolWithTagFromNode + 36) = Next_high;
    *(_QWORD *)(PoolWithTagFromNode + 16) = CcCompleteAsyncReadWorker;
    *(_QWORD *)(PoolWithTagFromNode + 24) = PoolWithTagFromNode;
    *(_QWORD *)PoolWithTagFromNode = 0LL;
    v23 = KeAbPreAcquire((__int64)v8, 0LL, 0LL);
    v24 = v23;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v8, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v8, (char *)v23, (__int64)v8);
    }
    if ( v24 )
    {
      *((_BYTE *)v24 + 10) = 1;
    }
    *(_DWORD *)(v16 + 40) = (*(_DWORD *)(*(_QWORD *)(v6 + 248) + 4 * Next_high))++;
    CcReferencePartitionAndPrivateVolumeCacheMap(v5, v22);
    _m_prefetchw(v8);
    v25 = *v8;
    v26 = *v8 - 16;
    if ( (*v8 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
    {
      v26 = 0LL;
    }
    if ( (v25 & 2) != 0 || (v27 = *v8, v27 != _InterlockedCompareExchange64((volatile signed __int64 *)v8, v26, v25)) )
    {
      ExfReleasePushLock(v8);
    }
    KeAbPostRelease((ULONG_PTR)v8);
    *(_QWORD *)v16 = 0LL;
    LOBYTE(v17) = ExQueueWorkItemToPartition((_QWORD *)v16, 46, *(_DWORD *)(v6 + 24), *(_QWORD *)(v5 + 8));
    v21 = (_QWORD *)BugCheckParameter2;
    goto LABEL_24;
  }
  return v17;
}
