/*
 * XREFs of CcFreeWorkQueueEntry
 * Callers:
 *     CcAsyncLazywriteWorker
 *     CcAsyncLazywriteWorkerMulti
 *     CcAsyncReadWorker
 *     CcCachemapUninitWorkerThread
 *     CcCompleteAsyncReadWorker
 *     CcCompleteAsyncWriteBehind
 *     CcMapAndCopyInToCache
 *     CcPostWorkQueueAsyncRead
 *     CcQuickLazyWriteScanForVolume
 *     CcSerializeWithLazyWriter
 *     CcUninitializeCacheMap
 *     CcWaitForUninitializeCacheMap
 *     CcWorkerThread
 *     CcWriteBehind
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CcDereferencePartition
 *     ExFreePool
 *     RtlpInterlockedPushEntrySList
 */

char __fastcall CcFreeWorkQueueEntry(_SLIST_ENTRY *P)
{
  struct _KPRCB *CurrentPrcb; // r8
  __int64 v3; // rdi
  _SLIST_ENTRY *Next; // rbx
  _GENERAL_LOOKASIDE *L; // rcx
  __int64 v6; // rax

  CurrentPrcb = KeGetCurrentPrcb();
  v3 = *((_QWORD *)&P[8].Next + 1);
  Next = P[9].Next;
  L = CurrentPrcb->PPLookasideList[6].P;
  ++L->TotalFrees;
  if ( LOWORD(L->ListHead.Alignment) < L->Depth
    || (++L->FreeMisses, L = CurrentPrcb->PPLookasideList[6].L,
                         ++L->TotalFrees,
                         LOWORD(L->ListHead.Alignment) < L->Depth) )
  {
    RtlpInterlockedPushEntrySList(&L->ListHead, P);
  }
  else
  {
    ++L->FreeMisses;
    if ( (void (__stdcall *)(PVOID))L->FreeEx == ExFreePool )
    {
      ExFreePool(P);
    }
    else
    {
      guard_dispatch_icall_no_overrides((__int64)P);
    }
  }
  LOBYTE(v6) = CcDereferencePartition(v3);
  if ( Next )
  {
    v6 = _InterlockedDecrement64((volatile signed __int64 *)&Next->Next + 1);
    if ( v6 <= -1 )
    {
      __fastfail(0xEu);
    }
  }
  return v6;
}
