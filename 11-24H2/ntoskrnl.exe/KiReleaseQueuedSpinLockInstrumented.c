/*
 * XREFs of KiReleaseQueuedSpinLockInstrumented
 * Callers:
 *     AlpcpLookasidePacketCallbackRoutine
 *     AlpcpQueueIoCompletionPort
 *     ExAcquireResourceExclusiveLite
 *     ExpAcquireFastResourceExclusiveSlow
 *     ExpAcquireFastResourceSharedSlow
 *     ExpAcquireResourceSharedLite
 *     ExpApplyPriorityBoost
 *     ExpBoostIoAfterAcquire
 *     ExpReleaseFastResourceExclusiveSlow
 *     ExpReleaseFastResourceShared
 *     ExpReleaseResourceForThreadLite
 *     ExReleaseFastResource
 *     ExReleaseResourceAndLeaveCriticalRegion
 *     ExReleaseResourceLite
 *     IoGetAttachedDeviceReference
 *     IopCheckDeviceAndDriver
 *     IopCheckVpbMounted
 *     IopCompleteIrpInFileObjectList
 *     IopDecrementDeviceObjectRef
 *     IopDecrementVpbRefCount
 *     IopIncrementDeviceObjectRefCount
 *     IopVerifyDeviceObjectOnStack
 *     IoReleaseCancelSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeReleaseQueuedSpinLock
 *     KiAbEntryRemoveFromTree
 *     MiCaptureDeleteHierarchy
 *     MiDeleteVaDirect
 *     MiLockLowestValidPageTableEx
 *     MiMakeSystemAddressValid
 *     MiReacquireHigherPageTableLock
 *     MiReacquireWalkLocks
 *     MiReleaseFaultState
 *     MiUnlockFaultPageTable
 *     MiUnlockPageTable
 *     MiWalkPageTablesRecursively
 *     NtWaitForWorkViaWorkerFactory
 *     PfpPartitionGetFirst
 *     PfpPartitionIterate
 * Callees:
 *     KeWakeAddressAll
 *     KxWaitForLockChainValid
 *     PerfLogSpinLockRelease
 */

__int64 __fastcall KiReleaseQueuedSpinLockInstrumented(volatile signed __int64 **a1, __int64 a2)
{
  unsigned __int64 v4; // rbp
  __int64 v5; // rcx
  volatile signed __int64 **v6; // rbx
  volatile __int64 *v7; // rcx
  volatile signed __int64 *v8; // rax

  v4 = __rdtsc();
  _m_prefetchw(a1);
  v5 = (__int64)*a1;
  v6 = a1 + 1;
  if ( !v5 )
  {
    if ( a1 == (volatile signed __int64 **)_InterlockedCompareExchange64(*v6, 0LL, (signed __int64)a1) )
    {
      return PerfLogSpinLockRelease(*v6, a2, v4);
    }
    v5 = KxWaitForLockChainValid((__int64 *)a1);
  }
  *a1 = 0LL;
  v7 = (volatile __int64 *)(v5 + 8);
  v8 = *v6;
  if ( (((unsigned __int8)v8 ^ (unsigned __int8)_InterlockedExchange64(v7, (__int64)*v6)) & 4) != 0 )
  {
    KeWakeAddressAll((__int64)v7);
  }
  return PerfLogSpinLockRelease(*v6, a2, v4);
}
