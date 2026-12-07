/*
 * XREFs of RtlCloneUserProcess
 * Callers:
 *     RtlpProcessReflectionStartup
 * Callees:
 *     LdrForkMrdata
 *     LdrpAcquireLoaderLock
 *     LdrpAcquireSchedulerSharedDataSlot
 *     LdrpAllocateSchedulerSharedData
 *     LdrpCompleteProcessCloning
 *     LdrpDrainWorkQueue
 *     LdrpUnlockTlsDelayedReclaimTable
 *     RtlAcquireReleaseSRWLockExclusive
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlLockHeapManagerForCloning
 *     RtlpCreateUserProcess
 *     RtlpFeatureConfigurationCloneComplete
 *     RtlpFeatureConfigurationClonePrepare
 *     RtlpFlsCloneComplete
 *     RtlpFlsClonePrepare
 *     RtlReleaseSRWLockExclusive
 *     RtlUnlockHeapManagerForCloning
 *     RtlWakeAllConditionVariable
 */

NTSTATUS RtlCloneUserProcess(
        ULONG ProcessFlags,
        PSECURITY_DESCRIPTOR ProcessSecurityDescriptor,
        PSECURITY_DESCRIPTOR ThreadSecurityDescriptor,
        HANDLE DebugPort,
        PRTL_USER_PROCESS_INFORMATION ProcessInformation)
{
  PSECURITY_DESCRIPTOR v7; // rax
  int v9; // esi
  ULONG v10; // ebp
  ULONG v11; // r15d
  ULONG v12; // edi
  NTSTATUS v13; // ebx
  _RTL_SRWLOCK *v14; // rbx
  __int64 v15; // r14
  NTSTATUS UserProcess; // eax
  NTSTATUS v17; // ebp
  int v18; // ebx
  _OWORD v19[3]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v20; // [rsp+60h] [rbp-38h]

  v7 = ProcessSecurityDescriptor;
  if ( (ProcessFlags & 0xFFFFFFF8) != 0 )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  v9 = 2;
  v10 = 2 * (ProcessFlags & 2);
  v11 = ProcessFlags & 1;
  v12 = ProcessFlags & 4;
  if ( (ProcessFlags & 4) == 0 )
  {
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
    v14 = &stru_1801D74E8;
    v15 = 16LL;
    do
    {
      RtlAcquireSRWLockExclusive(v14);
      v14 += 2;
      --v15;
    }
    while ( v15 );
    RtlAcquireSRWLockExclusive(&RtlpProtectedPoliciesSRWLock);
    LdrForkMrdata(0);
    RtlpFeatureConfigurationClonePrepare();
    v13 = RtlLockHeapManagerForCloning();
    if ( v13 < 0 )
    {
      RtlpFeatureConfigurationCloneComplete(0);
      LdrForkMrdata(2);
      RtlReleaseSRWLockExclusive(&RtlpProtectedPoliciesSRWLock);
      LdrpUnlockTlsDelayedReclaimTable(0);
      RtlLeaveCriticalSection(&FastPebLock);
      RtlpFlsCloneComplete((__int64)&RtlpFlsContext, 0);
      LdrpCompleteProcessCloning(0);
      return v13;
    }
    RtlAcquireSRWLockExclusive(&RtlCriticalSectionLock);
    RtlAcquireSRWLockExclusive(&LdrpForkActiveLock);
    v7 = ProcessSecurityDescriptor;
    LdrpForkInProgress = 1;
  }
  v20 = 0LL;
  v19[1] = (unsigned __int64)ThreadSecurityDescriptor;
  v19[2] = (unsigned __int64)DebugPort;
  UserProcess = RtlpCreateUserProcess(
                  0LL,
                  0LL,
                  v10,
                  v11,
                  (__int64)v19,
                  (__int64)ProcessInformation,
                  1LL,
                  (__int64)v7,
                  (__int64)ThreadSecurityDescriptor);
  v17 = UserProcess;
  if ( !v12 )
  {
    if ( UserProcess == STATUS_PROCESS_CLONED )
    {
      RtlCriticalSectionLock.0 = ($2F38BEDF952D5DA5F266621B11247D04)1LL;
      v18 = 1;
      v9 = 1;
      FastPebLock.OwningThread = NtCurrentTeb()->ClientId.UniqueThread;
      FastPebLock.LockCount = -2;
      FastPebLock.RecursionCount = 1;
      FastPebLock.LockSemaphore = 0LL;
    }
    else
    {
      LdrpForkInProgress = 0;
      v18 = 0;
      RtlReleaseSRWLockExclusive(&LdrpForkActiveLock);
    }
    RtlReleaseSRWLockExclusive(&RtlCriticalSectionLock);
    LdrForkMrdata(v9);
    if ( v9 == 1 )
    {
      RtlpProtectedPoliciesSRWLock.0 = ($2F38BEDF952D5DA5F266621B11247D04)1LL;
    }
    RtlReleaseSRWLockExclusive(&RtlpProtectedPoliciesSRWLock);
    RtlUnlockHeapManagerForCloning(v18);
    RtlpFeatureConfigurationCloneComplete(v18);
    LdrpUnlockTlsDelayedReclaimTable(v18);
    RtlLeaveCriticalSection(&FastPebLock);
    RtlpFlsCloneComplete((__int64)&RtlpFlsContext, v18);
    LdrpCompleteProcessCloning(v18);
    if ( v18 )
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
  }
  return v17;
}
