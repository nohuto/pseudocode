/*
 * XREFs of ViDeadlockDetectionLock
 * Callers:
 *     VfDeadlockAcquireResource
 *     VfDeadlockInitializeResource
 *     VfDeadlockReleaseResource
 *     ViDeadlockDetectionApplySettings
 *     ViDeadlockEmptyDatabase
 *     ViDeadlockRemoveMemoryRangeResources
 *     ViDeadlockRemoveMemoryRangeThreads
 *     ViIsThreadInsidePagingCodePaths
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAcquireSpinLockSharedAtDpcLevel
 */

void __fastcall ViDeadlockDetectionLock(int a1)
{
  if ( a1 )
  {
    ExAcquireSpinLockExclusiveAtDpcLevel(&ViDeadlockDatabaseLock);
    ViDeadlockDatabaseOwner = (__int64)KeGetCurrentThread();
  }
  else
  {
    ExAcquireSpinLockSharedAtDpcLevel(&ViDeadlockDatabaseLock);
  }
}
