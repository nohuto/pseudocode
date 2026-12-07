/*
 * XREFs of RtlAcquireSRWLockShared
 * Callers:
 *     _LdrpInitialize
 *     EtwpCheckForPrivatePreEnable
 *     EtwpProviderArrivalCallback
 *     LdrAddRefDll
 *     LdrGetDllFullName
 *     LdrGetDllHandleByMapping
 *     LdrGetProcedureAddressForCaller
 *     LdrpAcquireSchedulerSharedDataSlot
 *     LdrpAllocateTls
 *     LdrpFindLoadedDllByMapping
 *     LdrpFindOrPrepareLoadingModule
 *     LdrpFreeTls
 *     LdrpGetAlternateResourceModuleHandleEx
 *     LdrpLoadDependentModuleInternal
 *     LdrResolveDelayLoadedAPI
 *     LdrUnloadDll
 *     RtlCheckHeldCriticalSections
 *     RtlCloneUserProcess
 *     RtlGetFeatureToggleConfiguration
 *     RtlGuardCheckLongJumpTarget
 *     RtlGuardRestoreContext
 *     RtlpAddVectoredHandler
 *     RtlpComputeDllPath
 *     RtlpComputeDllPathWithOptions
 *     RtlpComputeExePath
 *     RtlpComputeSearchPath
 *     RtlpCreateSerializationGroup
 *     RtlpCreateWnfNameSubscription
 *     RtlpCSparseBitmapLock
 *     RtlpCSparseBitmapPageCommit
 *     RtlpFcCallChangeCallbacks
 *     RtlpFlsDataCleanup
 *     RtlpFlsFree
 *     RtlpHpExtrasGet
 *     RtlpHpExtrasSetPresent
 *     RtlpHpLargeAllocSize
 *     RtlpHpLargeLockAcquireShared
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhSubsegmentReformatCheck
 *     RtlpHpSizeHeap
 *     RtlpHpSizeHeapInternal
 *     RtlpHpStackTraceHeapSerialize
 *     RtlpHpStackTraceSerialize
 *     RtlpHpTagFreeHeap
 *     RtlpHpTagQueryTags
 *     RtlpHpTagReAllocateHeap
 *     RtlpHpVaMgrCtxAlloc
 *     RtlpLookupDynamicFunctionEntry
 *     RtlPosixBarrier
 *     RtlPrepareForProcessCloning
 *     RtlpStackDbSegmentFindOrCreate
 *     RtlpTpWorkCallback
 *     RtlpWnfCalculateAndSetNextTimer
 *     RtlpWnfProcessCurrentDescriptor
 *     RtlpWnfRetryTimerCallback
 *     RtlQueryPointerMapping
 *     RtlQueryProcessLockInformation
 *     RtlQueryPropertyStore
 *     RtlQueryProtectedPolicy
 *     RtlRcuReadLock
 *     RtlSizeHeap
 *     RtlSleepConditionVariableSRW
 *     RtlStackDbStackAdd
 *     RtlUnwindEx
 *     SbpUpdateCache
 *     TpAllocPoolInternal
 *     TppAlpcpExecuteCallback
 *     TppBarrierAdjust
 *     TpPoolReferenceExistingGlobalPool
 *     TppPoolpReferenceGlobalPool
 *     TppWorkerThread
 *     TpTrimPools
 * Callees:
 *     RtlpAcquireSRWLockSharedContended
 */

void RtlAcquireSRWLockShared(PRTL_SRWLOCK SRWLock)
{
  __int64 v1; // rdx
  char *SchedulerSharedDataSlot; // r10
  unsigned int i; // r8d
  PRTL_SRWLOCK *v4; // r9
  signed __int64 v5; // rax

  v1 = 0LL;
  SchedulerSharedDataSlot = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    for ( i = 0; i < 8; ++i )
    {
      v4 = (PRTL_SRWLOCK *)&SchedulerSharedDataSlot[8 * i];
      if ( !*v4 )
      {
        v1 = (__int64)&SchedulerSharedDataSlot[8 * i];
        if ( v4 )
        {
          *v4 = SRWLock;
        }
        break;
      }
    }
  }
  v5 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, 17LL, 0LL);
  if ( v5 )
  {
    RtlpAcquireSRWLockSharedContended((volatile signed __int64 *)SRWLock, v1, v5);
  }
}
