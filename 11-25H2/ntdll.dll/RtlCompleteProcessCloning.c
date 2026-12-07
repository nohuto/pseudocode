/*
 * XREFs of RtlCompleteProcessCloning
 * Callers:
 *     <none>
 * Callees:
 *     LdrForkMrdata
 *     LdrpAcquireSchedulerSharedDataSlot
 *     LdrpAllocateSchedulerSharedData
 *     LdrpCompleteProcessCloning
 *     LdrpUnlockTlsDelayedReclaimTable
 *     RtlAcquireReleaseSRWLockExclusive
 *     RtlLeaveCriticalSection
 *     RtlpFeatureConfigurationCloneComplete
 *     RtlpFlsCloneComplete
 *     RtlReleaseSRWLockExclusive
 *     RtlUnlockHeapManagerForCloning
 *     RtlWakeAllConditionVariable
 */

NTSTATUS RtlCompleteProcessCloning(LOGICAL Completed)
{
  int v2; // edi
  void *UniqueThread; // rdx
  NTSTATUS result; // eax

  if ( Completed )
  {
    RtlCriticalSectionLock.0 = ($2F38BEDF952D5DA5F266621B11247D04)1LL;
    v2 = 1;
    UniqueThread = NtCurrentTeb()->ClientId.UniqueThread;
    FastPebLock.LockSemaphore = 0LL;
    FastPebLock.OwningThread = UniqueThread;
    FastPebLock.LockCount = -2;
    FastPebLock.RecursionCount = 1;
  }
  else
  {
    LdrpForkInProgress = 0;
    v2 = 2;
    RtlReleaseSRWLockExclusive(&LdrpForkActiveLock);
  }
  RtlReleaseSRWLockExclusive(&RtlCriticalSectionLock);
  LdrForkMrdata(v2);
  if ( v2 == 1 )
  {
    RtlpProtectedPoliciesSRWLock.0 = ($2F38BEDF952D5DA5F266621B11247D04)1LL;
  }
  RtlReleaseSRWLockExclusive(&RtlpProtectedPoliciesSRWLock);
  RtlUnlockHeapManagerForCloning(Completed);
  RtlpFeatureConfigurationCloneComplete(Completed);
  LdrpUnlockTlsDelayedReclaimTable(Completed);
  RtlLeaveCriticalSection(&FastPebLock);
  RtlpFlsCloneComplete((__int64)&RtlpFlsContext, Completed);
  result = LdrpCompleteProcessCloning(Completed);
  if ( Completed )
  {
    LdrpForkInProgress = 0;
    RtlAcquireReleaseSRWLockExclusive(&LdrpForkActiveLock);
    RtlWakeAllConditionVariable(&LdrpForkConditionVariable);
    LdrpSchedulerSharedDataListHeadLock.0 = 0LL;
    qword_1801D7998 = (__int64)&LdrpSchedulerSharedDataListHead;
    LdrpSchedulerSharedDataListHead = (__int64)&LdrpSchedulerSharedDataListHead;
    LdrpAllocateSchedulerSharedData();
    LdrpAcquireSchedulerSharedDataSlot((__int64)NtCurrentTeb());
  }
  return result;
}
