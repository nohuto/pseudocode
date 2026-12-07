/*
 * XREFs of RtlPrepareForProcessCloning
 * Callers:
 *     <none>
 * Callees:
 *     LdrForkMrdata
 *     LdrpAcquireLoaderLock
 *     LdrpCompleteProcessCloning
 *     LdrpDrainWorkQueue
 *     LdrpUnlockTlsDelayedReclaimTable
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlLockHeapManagerForCloning
 *     RtlpFeatureConfigurationCloneComplete
 *     RtlpFeatureConfigurationClonePrepare
 *     RtlpFlsCloneComplete
 *     RtlpFlsClonePrepare
 *     RtlReleaseSRWLockExclusive
 */

NTSTATUS RtlPrepareForProcessCloning(void)
{
  NTSTATUS result; // eax
  _RTL_SRWLOCK *v1; // rbx
  __int64 v2; // rdi
  NTSTATUS v3; // ebx

  if ( (NtCurrentTeb()->SameTebFlags & 0x1000) != 0 )
  {
    return STATUS_POSSIBLE_DEADLOCK;
  }
  LdrpDrainWorkQueue(0);
  LdrpAcquireLoaderLock();
  RtlEnterCriticalSection(&LdrpWorkQueueLock);
  RtlpFlsClonePrepare(&RtlpFlsContext);
  RtlEnterCriticalSection(&FastPebLock);
  RtlAcquireSRWLockShared(&LdrpTlsLock);
  v1 = &stru_1801D74E8;
  v2 = 16LL;
  do
  {
    RtlAcquireSRWLockExclusive(v1);
    v1 += 2;
    --v2;
  }
  while ( v2 );
  RtlAcquireSRWLockExclusive(&RtlpProtectedPoliciesSRWLock);
  LdrForkMrdata(0);
  RtlpFeatureConfigurationClonePrepare();
  v3 = RtlLockHeapManagerForCloning();
  if ( v3 >= 0 )
  {
    RtlAcquireSRWLockExclusive(&RtlCriticalSectionLock);
    RtlAcquireSRWLockExclusive(&LdrpForkActiveLock);
    result = 0;
    LdrpForkInProgress = 1;
  }
  else
  {
    RtlpFeatureConfigurationCloneComplete(0);
    LdrForkMrdata(2);
    RtlReleaseSRWLockExclusive(&RtlpProtectedPoliciesSRWLock);
    LdrpUnlockTlsDelayedReclaimTable(0);
    RtlLeaveCriticalSection(&FastPebLock);
    RtlpFlsCloneComplete((__int64)&RtlpFlsContext, 0);
    LdrpCompleteProcessCloning(0);
    return v3;
  }
  return result;
}
