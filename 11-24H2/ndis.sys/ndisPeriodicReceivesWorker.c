/*
 * XREFs of ?ndisPeriodicReceivesWorker@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisQueuePeriodicReceivesTimer@@YAXXZ
 *     ?ndisTraceQueueWorkItem@@YAXXZ
 *     ndisDoPeriodicReceivesIndication
 *     ndisGetMiniportIndicateList
 *     NdisReferenceWithTag
 *     ndisTracePeriodicReceivesEnd
 *     ndisTracePeriodicReceivesStart
 *     WPP_RECORDER_SF_qL
 */

void __fastcall ndisPeriodicReceivesWorker(struct _NDIS_MINIPORT_BLOCK *a1)
{
  __int64 Clock; // rbp
  char v3; // si
  PNDIS_RW_LOCK_EX v4; // rdx
  _QWORD *v5; // rdi
  KSPIN_LOCK *v6; // r14
  struct _NET_BUFFER_LIST *MiniportIndicateList; // rax
  unsigned int v8; // edi
  _QWORD *v9; // r8
  KIRQL v10; // al
  struct _NDIS_REFCOUNT_BLOCK *RefCountTracker; // rcx
  KIRQL v12; // si
  char *v13; // rdi
  KIRQL v14; // al
  _LIST_ENTRY *v15; // rcx
  _WORK_QUEUE_ITEM *p_WorkItem; // rdx
  __int64 v17; // rax
  signed __int32 v18[8]; // [rsp+0h] [rbp-58h] BYREF
  char v19[40]; // [rsp+30h] [rbp-28h]

  if ( BYTE1(dword_1401220D8) )
  {
    v3 = 1;
    ndisTracePeriodicReceivesStart((__int64)a1);
    Clock = WmiGetClock(0LL, 0LL);
  }
  else
  {
    Clock = 0LL;
    v3 = 0;
  }
  v4 = Lock;
  v5 = (_QWORD *)(*((_QWORD *)Lock + 4) + (KeGetPcr()->Prcb.Number << 12));
  ++*v5;
  _InterlockedOr(v18, 0);
  v6 = (KSPIN_LOCK *)((char *)v4 + 16);
  if ( *((_QWORD *)v4 + 2) && *v5 <= 1uLL && *((struct _KTHREAD **)v4 + 3) != KeGetCurrentThread() )
  {
    *v5 = 0LL;
    KeAcquireSpinLockAtDpcLevel(v6);
    *v5 = 1LL;
    KeReleaseSpinLockFromDpcLevel(v6);
  }
  MiniportIndicateList = ndisGetMiniportIndicateList(a1);
  v8 = ndisDoPeriodicReceivesIndication(a1, MiniportIndicateList);
  v9 = (_QWORD *)(*((_QWORD *)Lock + 4) + (KeGetPcr()->Prcb.Number << 12));
  --*v9;
  if ( v3 )
  {
    v17 = WmiGetClock(0LL, 0LL);
    ndisTracePeriodicReceivesEnd((__int64)a1, v17 - Clock, v8);
  }
  a1->PeriodicReceiveQueue.WorkItemQueued = 0;
  _InterlockedOr(v18, 0);
  if ( a1->PeriodicReceiveQueue.NumMQueuedNbls )
  {
    if ( !_InterlockedExchange(&a1->PeriodicReceiveQueue.WorkItemQueued, 1) )
    {
      if ( HIBYTE(word_1401220DC) )
      {
        ndisTraceQueueWorkItem();
      }
      v10 = KeAcquireSpinLockRaiseToDpc(&a1->Ref.SpinLock);
      RefCountTracker = (struct _NDIS_REFCOUNT_BLOCK *)a1->RefCountTracker;
      v12 = v10;
      if ( RefCountTracker )
      {
        NdisReferenceWithTag(RefCountTracker, 0x4Cu);
      }
      ++a1->Ref.ReferenceCount;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v19 = a1->Ref.ReferenceCount;
        WPP_RECORDER_SF_qL(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x14u,
          0xDu,
          (LPGUID)&WPP_31c08a5092a735d571519c874923a09b_Traceguids,
          a1,
          *(_QWORD *)v19);
      }
      KeReleaseSpinLock(&a1->Ref.SpinLock, v12);
      v13 = (char *)qword_140120500 + 64 * (unsigned __int64)KeGetPcr()->Prcb.Number;
      v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v13 + 2);
      v15 = (_LIST_ENTRY *)*((_QWORD *)v13 + 1);
      p_WorkItem = &a1->PeriodicReceiveQueue.WorkItem;
      if ( (char *)v15->Flink != v13 )
      {
        __fastfail(3u);
      }
      a1->PeriodicReceiveQueue.WorkItem.List.Blink = v15;
      p_WorkItem->List.Flink = (_LIST_ENTRY *)v13;
      v15->Flink = &p_WorkItem->List;
      *((_QWORD *)v13 + 1) = p_WorkItem;
      ++*((_DWORD *)v13 + 6);
      KeReleaseSpinLock((PKSPIN_LOCK)v13 + 2, v14);
      KeReleaseSemaphore((PRKSEMAPHORE)v13 + 1, 0, 1, 0);
    }
    ndisQueuePeriodicReceivesTimer();
  }
  ndisDereferenceMiniport(a1, 0x4Cu);
}
