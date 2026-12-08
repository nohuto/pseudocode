/*
 * XREFs of ObpDeferObjectDeletion
 * Callers:
 *     ExAllocateHeapPool
 *     ExFreeHeapPool
 *     ExFreePoolWithTag
 *     ExpApplyPriorityBoost
 *     ExpFreeOwnerEntry
 *     ExpReleaseResourceForThreadLite
 *     ExpSetTimerObject
 *     ExpSetTimerObject2
 *     ExReleaseResourceAndLeaveCriticalRegion
 *     ExReleaseResourceLite
 *     ExReturnPoolQuota
 *     IoFreeIrp
 *     IopCallDriverReference
 *     IopDeleteFileObjectExtension
 *     IopFreeIrp
 *     IopFreeWaitCompletionPacket
 *     IopProcessWorkItem
 *     IopUnloadSafeCompletion
 *     IoReferenceIoAttributionFromThread
 *     IoRemoveIoCompletion
 *     NtCancelTimer
 *     NtReleaseWorkerFactoryWorker
 *     NtSetInformationFile
 *     NtSignalAndWaitForSingleObject
 *     NtWaitForWorkViaWorkerFactory
 *     ObDereferenceObjectDeferDelete
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObDereferenceObjectEx
 *     ObDereferenceObjectExWithTag
 *     ObFastDereferenceObject
 *     ObFastDereferenceObjectDeferDelete
 *     ObpDereferenceNamedObject
 *     PfSnGetFileInformation
 *     PspRevertContainerImpersonation
 *     PspUpdateContainerImpersonation
 * Callees:
 *     ExQueueWorkItem
 *     KeInsertQueueDpc
 *     ObGetCurrentIrql
 */

void __fastcall ObpDeferObjectDeletion(LIST_ENTRY *a1)
{
  signed __int64 v1; // rdx
  struct _LIST_ENTRY *v2; // rax

  _m_prefetchw(&ObpRemoveObjectList);
  v1 = ObpRemoveObjectList;
  a1->Blink = (struct _LIST_ENTRY *)ObpRemoveObjectList;
  v2 = (struct _LIST_ENTRY *)_InterlockedCompareExchange64(&ObpRemoveObjectList, (signed __int64)a1, v1);
  if ( (struct _LIST_ENTRY *)v1 != v2 )
  {
    do
    {
      v1 = (signed __int64)v2;
      a1->Blink = v2;
      v2 = (struct _LIST_ENTRY *)_InterlockedCompareExchange64(
                                   &ObpRemoveObjectList,
                                   (signed __int64)a1,
                                   (signed __int64)v2);
    }
    while ( v2 != (struct _LIST_ENTRY *)v1 );
  }
  if ( !v1 )
  {
    if ( ObGetCurrentIrql() > 2u )
    {
      KeInsertQueueDpc(&ObpRemoveObjectDpc, 0LL, 0LL);
    }
    else
    {
      ExQueueWorkItem(&ObpRemoveObjectWorkItem, CriticalWorkQueue);
    }
  }
}
