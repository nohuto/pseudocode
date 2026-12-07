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

void __fastcall ObpDeferObjectDeletion(signed __int64 a1)
{
  signed __int64 v1; // rdx
  signed __int64 i; // rax

  _m_prefetchw(&ObpRemoveObjectList);
  v1 = ObpRemoveObjectList;
  *(_QWORD *)(a1 + 8) = ObpRemoveObjectList;
  for ( i = _InterlockedCompareExchange64(&ObpRemoveObjectList, a1, v1);
        i != v1;
        i = _InterlockedCompareExchange64(&ObpRemoveObjectList, a1, i) )
  {
    v1 = i;
    *(_QWORD *)(a1 + 8) = i;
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
