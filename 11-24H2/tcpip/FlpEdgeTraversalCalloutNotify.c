/*
 * XREFs of FlpEdgeTraversalCalloutNotify @ 0x1400F8770
 * Callers:
 *     <none>
 * Callees:
 *     FlpEtCreateFilterRecordUnderLock @ 0x14004E5F4 (FlpEtCreateFilterRecordUnderLock.c)
 *     FlpEtFindFilterRecordUnderLock @ 0x14004E898 (FlpEtFindFilterRecordUnderLock.c)
 *     FlpEdgeTraversalReclassify @ 0x1400F8900 (FlpEdgeTraversalReclassify.c)
 *     FlpEtDeleteEtFilter @ 0x140102844 (FlpEtDeleteEtFilter.c)
 */

__int64 __fastcall FlpEdgeTraversalCalloutNotify(int a1, __int64 a2, unsigned __int64 *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rcx
  KIRQL v7; // di
  KSPIN_LOCK *v8; // rax
  PKSPIN_LOCK v9; // rcx
  KIRQL v10; // dl
  struct _IO_WORKITEM *WorkItem; // rax
  __int64 v12; // rcx
  KSPIN_LOCK *FilterRecordUnderLock; // rbx
  KSPIN_LOCK *v15; // rax
  KSPIN_LOCK *v16; // rsi
  KSPIN_LOCK v17; // rdx
  void **v18; // rax

  v5 = 0;
  v7 = KeAcquireSpinLockRaiseToDpc(TeredoFilterSet);
  if ( !a1 )
  {
    if ( !FlpEtFindFilterRecordUnderLock(v6, *a3) )
    {
      FilterRecordUnderLock = FlpEtCreateFilterRecordUnderLock(v12, *a3);
      KeReleaseSpinLock(TeredoFilterSet, v7);
      return FilterRecordUnderLock == 0LL ? 8 : 0;
    }
LABEL_15:
    v9 = TeredoFilterSet;
    goto LABEL_16;
  }
  if ( a1 == 2 )
  {
    v8 = FlpEtFindFilterRecordUnderLock(v6, *a3);
    v9 = TeredoFilterSet;
    v10 = v7;
    if ( v8 )
    {
      KeReleaseSpinLock(TeredoFilterSet, v7);
      if ( _InterlockedIncrement(&PendingReclassifyRequests) == 1 )
      {
        WorkItem = IoAllocateWorkItem(FlpDeviceObject);
        if ( WorkItem )
          IoQueueWorkItem(WorkItem, FlpEdgeTraversalReclassify, DelayedWorkQueue, WorkItem);
        else
          FlpEdgeTraversalReclassify(0LL, 0LL);
      }
      return v5;
    }
LABEL_17:
    KeReleaseSpinLock(v9, v10);
    return v5;
  }
  if ( a1 != 1 )
    goto LABEL_15;
  v15 = FlpEtFindFilterRecordUnderLock(v6, *a3);
  v9 = TeredoFilterSet;
  v16 = v15;
  if ( !v15 )
  {
LABEL_16:
    v10 = v7;
    goto LABEL_17;
  }
  v17 = *v15;
  if ( *(KSPIN_LOCK **)(*v15 + 8) != v15 || (v18 = (void **)v15[1], *v18 != v16) )
    __fastfail(3u);
  *v18 = (void *)v17;
  *(_QWORD *)(v17 + 8) = v18;
  --*((_DWORD *)v9 + 2);
  KeReleaseSpinLock(v9, v7);
  FlpEtDeleteEtFilter(v16);
  return v5;
}
