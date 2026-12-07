/*
 * XREFs of KeAbPostReleaseEx
 * Callers:
 *     ?TlgAggregateInternalProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 *     AlpcpTryLockForCachedReferenceBlob
 *     CmFcpManagerPublishFeatureUsageDataIfNearCapacity
 *     CmpCreateKeyControlBlock
 *     CmpTryToLockHashEntryExclusive
 *     CmpTryToLockKcbExclusive
 *     CmpWaitOnHiveWriteQueue
 *     ExAcquireFastResourceExclusive
 *     ExAcquireFastResourceWithFlags
 *     ExAcquireResourceExclusiveLite
 *     ExpAcquireFastResourceSharedSlow
 *     ExpReleaseFastResourceExclusive
 *     ExpReleaseFastResourceExclusiveSlow
 *     ExpReleaseFastResourceShared
 *     ExReleaseFastResource
 *     ExTryAcquireAutoExpandPushLockExclusive
 *     ExTryAcquireAutoExpandPushLockShared
 *     ExTryAcquireCacheAwarePushLockExclusiveEx
 *     ExTryAcquireCacheAwarePushLockSharedEx
 *     ExTryAcquirePushLockExclusiveEx
 *     ExTryAcquirePushLockSharedEx
 *     ExTryAcquireTimeRefreshLockExclusive
 *     ExTryToAcquireFastMutex
 *     ExTryToConvertFastResourceSharedToExclusive
 *     IopProcessIoTracking
 *     IopWaitAndAcquireFileObjectLock
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KiForceSymbolReferences
 *     KiWaitForAllObjects
 *     MiChangingSubsectionProtos
 *     MiLockAddressSpaceToo
 *     MiLockControlAreaSectionExtend
 *     MiPrefetchControlArea
 *     MiPrefetchVirtualMemory
 *     MiReferenceControlArea
 *     MiTryAcquirePushLockUnordered
 *     MiTryLockVad
 *     MiWaitForCollidedFaultComplete
 *     MiWaitForExtentDeletions
 *     MmPrefetchPagesEx
 *     ObCloseHandleTableEntry
 *     ObpDecrementHandleCount
 *     ObpDeleteNameCheck
 *     ObpLookupObjectName
 *     PfLockSharedTryAcquire
 *     PfpPrefetchSharedConflictNotifyEnd
 *     PopPropogateCoolingChangeV2
 *     RtlpHpTryAcquireQueuedLockExclusive
 *     SmHwAcceleratorPartitionMgrGetDescriptor
 *     VrpWaitForDiffHiveEntryTransitionOwnerToLeave
 * Callees:
 *     KeBugCheckEx
 *     KiAbEntryFreeAndEnableInterrupts
 */

__int64 __fastcall KeAbPostReleaseEx(ULONG_PTR BugCheckParameter2, ULONG_PTR a2)
{
  ULONG_PTR v2; // rax
  struct _KTHREAD *CurrentThread; // rcx
  __int64 v5; // r8

  v2 = a2;
  if ( (a2 & 1) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    v2 = (ULONG_PTR)&CurrentThread->KernelAbEntries->Entries[(unsigned __int8)(a2 >> 1)];
    v5 = *(_QWORD *)v2 & 0x7FFFFFFFFFFFFFFCLL;
    if ( v5 && *(char *)(v2 + 8) >= 0 )
    {
      v5 |= 0x8000000000000000uLL;
    }
    if ( v5 != BugCheckParameter2 )
    {
      KeBugCheckEx(0x162u, (ULONG_PTR)CurrentThread, BugCheckParameter2, v2, 0LL);
    }
  }
  else
  {
    CurrentThread = *(struct _KTHREAD **)(a2 - 88LL * (*(_BYTE *)(a2 + 8) & 0x3F) - 16);
  }
  _disable();
  *(_BYTE *)(v2 + 10) = 0;
  return KiAbEntryFreeAndEnableInterrupts(v2, CurrentThread, BugCheckParameter2, 1LL, 0LL);
}
