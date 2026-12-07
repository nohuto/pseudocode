/*
 * XREFs of KiAcquireQueuedSpinLockInstrumented
 * Callers:
 *     AlpcpLookasidePacketCallbackRoutine
 *     AlpcpQueueIoCompletionPort
 *     AlpcpSignal
 *     AlpcpSignalAndWait
 *     CcCachemapUninitWorkerThread
 *     CcFindPrivateVolumeCacheMap
 *     CcFlushCachePostProcess
 *     CcFlushCachePostProcessOneRange
 *     CcGetDirtyPagesHelper
 *     CcGetVacbMiss
 *     CcIsThereDirtyLoggedPages
 *     CcPostWorkQueueCachemapUninit
 *     CcPurgeCacheSection
 *     CcSetLogHandleForFileEx
 *     CcSetParallelFlushFile
 *     CcUpdateSharedCacheMapFlag
 *     ExAcquireResourceExclusiveLite
 *     ExAllocateHeapPool
 *     ExFreeHeapPool
 *     ExFreePoolWithTag
 *     ExIsResourceAcquiredSharedLite
 *     ExpAcquireFastResourceExclusiveSlow
 *     ExpAcquireFastResourceSharedSlow
 *     ExpAcquireResourceSharedLite
 *     ExpAcquireSharedStarveExclusive
 *     ExpApplyPriorityBoost
 *     ExpBoostIoAfterAcquire
 *     ExpConvertExclusiveToSharedLite
 *     ExpInsertPoolTrackerExpansion
 *     ExpReleaseFastResourceExclusiveSlow
 *     ExpReleaseFastResourceShared
 *     ExpReleaseResourceForThreadLite
 *     ExpRemovePoolTrackerExpansion
 *     ExpSetResourceOwnerPointerEx
 *     ExpWorkerFactoryCheckCreate
 *     ExpWorkerFactoryCompletionPacketRoutine
 *     ExReleaseFastResource
 *     ExReleaseResourceAndLeaveCriticalRegion
 *     ExReleaseResourceLite
 *     HalpDmaAllocateScatterPagesFromScatterPool
 *     HalpDmaFreeMapRegisters
 *     HalpDmaReturnPageToOwner
 *     HalpDmaReturnToScatterPool
 *     HsaIommuSendCommand
 *     IoAcquireCancelSpinLock
 *     IoGetAttachedDeviceReference
 *     IopCheckDeviceAndDriver
 *     IopCheckVpbMounted
 *     IopCompleteIrpInFileObjectList
 *     IopDecrementDeviceObjectRef
 *     IopDecrementVpbRefCount
 *     IopDereferenceVpbAndFree
 *     IopIncrementDeviceObjectRefCount
 *     IopInterlockedDecrementUlong
 *     IopRecordIoAttribution
 *     IopVerifyDeviceObjectOnStack
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeAcquireInStackQueuedSpinLockForDpc
 *     KeAcquireQueuedSpinLock
 *     KeInsertDeviceQueue
 *     KeRemoveDeviceQueue
 *     KeTerminateThread
 *     KiAbEntryGetLockedHeadEntry
 *     KiAbEntryRemoveFromTree
 *     KiAbProcessPostContextSwitch
 *     KxAcquireQueuedSpinLock
 *     MiFastLockLeafPageTable
 *     MiLockLowestValidPageTableEx
 *     MiLockNestedPageTable
 *     MiLockPageTableInternal
 *     MiLockWorkingSetOptimal
 *     MiMakeSystemAddressValid
 *     MiReacquireWalkLocks
 *     MiResolvePageTablePage
 *     MiWalkPageTablesRecursively
 *     NtReleaseWorkerFactoryWorker
 *     NtSetInformationWorkerFactory
 *     NtWaitForWorkViaWorkerFactory
 *     PfpPartitionGetFirst
 *     PfpPartitionIterate
 *     PoQueryWatchdogTime
 * Callees:
 *     KxWaitForLockOwnerShipWithIrql
 *     PerfLogSpinLockAcquire
 */

void __fastcall KiAcquireQueuedSpinLockInstrumented(__int64 a1, volatile __int64 *a2)
{
  struct _KPRCB *CurrentPrcb; // rdi
  int InterruptCount; // esi
  int v5; // r14d
  int v6; // r9d
  char v7; // bl
  _QWORD *v8; // rdx
  int v9; // eax
  __int64 v10; // rax
  unsigned __int64 v11; // rax

  CurrentPrcb = KeGetCurrentPrcb();
  InterruptCount = 0;
  v5 = 0;
  v6 = 0;
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
  {
    v7 = 0;
  }
  else
  {
    v7 = 1;
    v11 = __rdtsc();
    InterruptCount = CurrentPrcb->InterruptCount;
    v5 = v11;
  }
  ++CurrentPrcb->SynchCounters.SpinLockAcquireCount;
  v8 = (_QWORD *)_InterlockedExchange64(a2, a1);
  if ( v8 )
  {
    v9 = KxWaitForLockOwnerShipWithIrql(a1, v8, 0LL);
    ++CurrentPrcb->SynchCounters.SpinLockContentionCount;
    v6 = v9;
    CurrentPrcb->SynchCounters.SpinLockSpinCount += v9;
  }
  if ( v7 )
  {
    v10 = __rdtsc();
    PerfLogSpinLockAcquire((__int64)a2, v10, v10 - v5, v6, InterruptCount, 1);
  }
}
