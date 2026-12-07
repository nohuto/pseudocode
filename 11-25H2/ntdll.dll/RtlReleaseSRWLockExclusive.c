/*
 * XREFs of RtlReleaseSRWLockExclusive
 * Callers:
 *     __ft_record_impression
 *     AlpcGetMessageFromCompletionList
 *     EtwDeliverDataBlock
 *     EtwNotificationRegister
 *     EtwNotificationUnregister
 *     EtwpDereferenceUmGuidEntry
 *     EtwpDisableTraceProviders
 *     EtwpEventApiCallback
 *     EtwpFindGuidEntry
 *     EtwpFindRegistration
 *     EtwpGetNextRegistration
 *     EtwpInsertGuidEntry
 *     EtwpInsertRegistration
 *     EtwpRegisterGuidsApiCallback
 *     EtwpRemoveRegistrationFromTable
 *     EtwProcessPrivateLoggerRequest
 *     EtwpSetProviderTraits
 *     EtwpTrackProviderBinary
 *     EtwpUpdateEnableInfoAndCallback
 *     LdrAddDllDirectory
 *     LdrEnsureMrdataHeapExists
 *     LdrFlushAlternateResourceModules
 *     LdrForkMrdata
 *     LdrGetDllDirectory
 *     LdrGetProcedureAddressForCaller
 *     LdrpAllocateSchedulerSharedData
 *     LdrpBuildForwarderLink
 *     LdrpCheckComponentOnDemandEtwEvent
 *     LdrpCleanupThreadTlsData
 *     LdrpComputeLazyDllPath
 *     LdrpCondenseGraphRecurse
 *     LdrpDecrementModuleLoadCountEx
 *     LdrpDereferenceModule
 *     LdrpFastpthReloadedDll
 *     LdrpFindExistingModule
 *     LdrpFindOrPrepareLoadingModule
 *     LdrpHandleTlsData
 *     LdrpInitializeProcess
 *     LdrpInsertModuleToIndex
 *     LdrpLoadContextReplaceModule
 *     LdrpLoadDependentModuleInternal
 *     LdrpLoadKnownDll
 *     LdrpMapAndSnapDependency
 *     LdrpMapDllSearchPath
 *     LdrpMapDllWithSectionHandle
 *     LdrpPinModule
 *     LdrpProcessMappedModule
 *     LdrpQueueDeferredTlsData
 *     LdrpReleaseDllPath
 *     LdrpReleaseTlsEntry
 *     LdrpResetAppPackagesPath
 *     LdrpResolveProcedureAddress
 *     LdrProtectMrdata
 *     LdrpSetAlternateResourceModuleHandle
 *     LdrpUnloadNode
 *     LdrpUnlockTlsDelayedReclaimTable
 *     LdrpWriteBackProtectedDelayLoad
 *     LdrQueryModuleServiceTags
 *     LdrRemoveDllDirectory
 *     LdrUnloadAlternateResourceModuleEx
 *     LdrUnloadDll
 *     LdrUpdatePackageSearchPath
 *     MicrosoftTelemetryAssertTriggeredWorker
 *     ProviderHandleInsert
 *     ProviderHandleRemove
 *     RtlAcquireReleaseSRWLockExclusive
 *     RtlAddAtomToAtomTableEx
 *     RtlAddFunctionTable
 *     RtlAddGrowableFunctionTable
 *     RtlCloneUserProcess
 *     RtlCompareExchangePointerMapping
 *     RtlCompareExchangePropertyStore
 *     RtlCompleteProcessCloning
 *     RtlCreateTimer
 *     RtlCSparseBitmapBitmaskWrite
 *     RtlDeleteAtomFromAtomTable
 *     RtlDeleteBarrier
 *     RtlDeleteCriticalSection
 *     RtlDeleteFunctionTable
 *     RtlDeleteGrowableFunctionTable
 *     RtlDeleteTimer
 *     RtlDeleteTimerQueueEx
 *     RtlDeregisterSecureMemoryCacheCallback
 *     RtlDeregisterWaitEx
 *     RtlDestroyAtomTable
 *     RtlEmptyAtomTable
 *     RtlExtendMemoryZone
 *     RtlFlsSetValue
 *     RtlGetFeatureToggleConfiguration
 *     RtlGrowFunctionTable
 *     RtlInitializeResource
 *     RtlInsertInvertedFunctionTable
 *     RtlInstallFunctionTableCallback
 *     RtlLockMemoryBlockLookaside
 *     RtlLockMemoryZone
 *     RtlLockModuleSection
 *     RtlLookupAtomInAtomTable
 *     RtlpAddDebugInfoToCriticalSection
 *     RtlpAddVectoredHandler
 *     RtlpAddWnfUserSubToNameSub
 *     RtlpCallSecureMemoryCallbacks
 *     RtlpCallVectoredHandlers
 *     RtlpCreateHeap
 *     RtlpCreateSerializationGroup
 *     RtlpCreateWnfNameSubscription
 *     RtlpCSparseBitmapPageDecommit
 *     RtlpCSparseBitmapUnlock
 *     RtlpDecrementWnfSerializationGroup
 *     RtlpDereferenceWnfNameSubscription
 *     RtlpEnterCriticalSectionContended
 *     RtlpFcChangeRegistrationCallback
 *     RtlpFcInsertChangeRegistration
 *     RtlpFcRemoveChangeRegistration
 *     RtlpFcUpdateLocalConfiguration
 *     RtlpFeatureConfigurationCloneComplete
 *     RtlpFlsAlloc
 *     RtlpFlsCloneComplete
 *     RtlpFlsClonePrepare
 *     RtlpFlsDataCleanup
 *     RtlpFlsFree
 *     RtlpFlsSetValue
 *     RtlpGetCachedPath
 *     RtlpGetNormalization
 *     RtlpHeapTrkDereferenceStack
 *     RtlpHeapTrkDumpOutstandingAllocs
 *     RtlpHeapTrkDumpStacks
 *     RtlpHeapTrkFindStack
 *     RtlpHeapTrkInterceptor
 *     RtlpHeapTrkTrackAdd
 *     RtlpHeapTrkTrackRemove
 *     RtlpHeapTrkTrackRemoveHeap
 *     RtlpHeapTrkTrackStack
 *     RtlpHpCustomVaCallbacksRegistrarRegister
 *     RtlpHpCustomVaCallbacksRegistrarUnregister
 *     RtlpHpHeapExtendContext
 *     RtlpHpLargeAlloc
 *     RtlpHpLargeFree
 *     RtlpHpLargeReAlloc
 *     RtlpHpLfhBucketAddSubsegment
 *     RtlpHpLfhBucketGetSubsegment
 *     RtlpHpLfhContextLockUnlock
 *     RtlpHpLfhContextMetadataAllocate
 *     RtlpHpLfhContextMetadataFree
 *     RtlpHpLfhContextSlotStandbyProcess
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhOwnerGetSubsegment
 *     RtlpHpLfhOwnerListLockUnlock
 *     RtlpHpLfhOwnerLockUnlock
 *     RtlpHpLfhPrivateSlotCreate
 *     RtlpHpLfhPrivateSlotListCompact
 *     RtlpHpLfhPrivateSlotShutdown
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpLfhSubsegmentCommitBlock
 *     RtlpHpLfhSubsegmentDelayFreeProcess
 *     RtlpHpLfhSubsegmentIncBlockCounts
 *     RtlpHpSegContextCompact
 *     RtlpHpSegMgrCommitComplete
 *     RtlpHpSegMgrCommitInitiate
 *     RtlpHpSegMgrVaCtxAlloc
 *     RtlpHpSegMgrVaCtxFree
 *     RtlpHpSegMgrVaCtxInsert
 *     RtlpHpSegPageRangeAllocate
 *     RtlpHpSegPageRangeCoalesce
 *     RtlpHpStackTraceAllocAdd
 *     RtlpHpStackTraceAllocRemove
 *     RtlpHpStackTraceDisable
 *     RtlpHpStackTraceEnable
 *     RtlpHpStackTraceHeapDestroy
 *     RtlpHpStackTraceHeapEnable
 *     RtlpHpTagContextAllocateTag
 *     RtlpHpUnlockHeapForProcessCloneOrTerminate
 *     RtlpHpVaMgrAlloc
 *     RtlpHpVaMgrCtxAllocatorDereference
 *     RtlpHpVaMgrCtxAllocatorReference
 *     RtlpHpVaMgrCtxFree
 *     RtlpHpVsChunkFree
 *     RtlpHpVsChunkSplit
 *     RtlpHpVsContextAllocate
 *     RtlpHpVsContextGrowInPlace
 *     RtlpHpVsContextLockUnlock
 *     RtlpHpVsSlotAllocate
 *     RtlpHpVsSlotCompactChunks
 *     RtlpHpVsSlotFreeList
 *     RtlpHpVsSubsegmentCommitPages
 *     RtlPinAtomInAtomTable
 *     RtlpIsLFHZoneAllocation
 *     RtlpLowFragHeapAllocateFromZone
 *     RtlpRegisterLockedMemoryBlockLookaside
 *     RtlpRegisterLockedMemoryZone
 *     RtlpReleaseDescriptorPseudoGlobalLock
 *     RtlpRemoveUserSubFromNameSub
 *     RtlpRemoveVectoredHandler
 *     RtlPrepareForProcessCloning
 *     RtlpSignalSystemDirsModification
 *     RtlpStackDbSegmentFindOrCreate
 *     RtlpStackDbSegmentRemoveRef
 *     RtlpStdLockRelease
 *     RtlpTpIoDllLoaded
 *     RtlpTpIoDllUnloaded
 *     RtlpTpIoLookup
 *     RtlpTpWaitCheckReset
 *     RtlpUnlockHeapForClone
 *     RtlpUnregisterLockedMemoryBlockLookaside
 *     RtlpUnregisterLockedMemoryZone
 *     RtlpWalkLFHBlock
 *     RtlpWnfProcessCurrentDescriptor
 *     RtlpWnfRetryTimerCallback
 *     RtlpWnfWalkUserSubscriptionList
 *     RtlQueryAtomInAtomTable
 *     RtlRcuAllocate
 *     RtlRcuFree
 *     RtlRegisterSecureMemoryCacheCallback
 *     RtlRegisterWait
 *     RtlReleasePath
 *     RtlRemoveInvertedFunctionTable
 *     RtlRemovePointerMapping
 *     RtlRemovePropertyStore
 *     RtlResetMemoryBlockLookaside
 *     RtlResetMemoryZone
 *     RtlSetIoCompletionCallback
 *     RtlSetProtectedPolicy
 *     RtlSetSearchPathMode
 *     RtlSparseArrayElementAllocate
 *     RtlStackDbContextSerialize
 *     RtlStackDbStackAdd
 *     RtlStackDbStackRemove
 *     RtlUnlockMemoryBlockLookaside
 *     RtlUnlockMemoryZone
 *     RtlUnlockModuleSection
 *     RtlUpdateTimer
 *     SbUpdateSwitchContextBasedOnDll
 *     TpAllocPoolInternal
 *     TpAllocWait
 *     TpDisablePoolCallbackChecks
 *     TppAlpcpExecuteCallback
 *     TppCallbackEpilog
 *     TppCancelTimer
 *     TppCleanupGroupAddMember
 *     TppCleanupGroupMemberDestroy
 *     TppCleanupGroupMemberInitialize
 *     TppCleanupGroupRemoveMember
 *     TppDirectExecuteCallback
 *     TppDirectUnposted
 *     TppGetCurrentThreadNumaNode
 *     TppJobpRundownJob
 *     TpPostTask
 *     TppPoolAddWorker
 *     TppPoolpDereferenceGlobalPool
 *     TppPoolpFree
 *     TppPoolpReferenceGlobalPool
 *     TppPoolRemoveWorker
 *     TppPoolUpdateTrimmedWorker
 *     TppPrepareDirectParams
 *     TppQueueRemoveHead
 *     TppSetTimer
 *     TppSingleTimerExpiration
 *     TppStopWaitCallbackGeneration
 *     TppTimerQueueExpiration
 *     TppWaitCompletion
 *     TppWorkCallbackPrologRelease
 *     TppWorkerFindTask
 *     TppWorkerThread
 *     TppWorkInitialize
 *     TppWorkPost
 *     TpReleaseCleanupGroupMembers
 *     TpReleasePool
 *     TpReleaseWait
 *     TpSetDefaultPoolCpuSets
 *     TpSetDefaultPoolMaxThreads
 *     TpSetDefaultPoolStackInformation
 *     TpSetPoolThreadCpuSets
 *     TpSetTimerEx
 *     TpSetWaitEx
 *     TpStartAsyncIoOperation
 *     TpTimerOutstandingCallbackCount
 *     TpTrimPools
 *     TpWaitForTimer
 *     TpWaitForWait
 *     TpWaitOutstandingCallbackCount
 *     UcOnUnexpectedCodePath
 * Callees:
 *     NtSetInformationThread
 *     ZwAlertThreadByThreadIdEx
 */

void RtlReleaseSRWLockExclusive(PRTL_SRWLOCK SRWLock)
{
  signed __int64 v2; // rax
  char *SchedulerSharedDataSlot; // rdx
  unsigned int v4; // eax
  unsigned __int64 v5; // rdi
  char *v6; // rbx
  __int64 v7; // rcx
  signed __int64 v8; // rdx
  signed __int64 v9; // rtt
  _RTL_SRWLOCK *v10; // rsi
  _QWORD *v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rax
  bool v14; // zf
  signed __int64 v15; // rax
  __int64 v16; // rbx
  void *v17; // rax
  signed __int64 v18; // rax
  _QWORD *v19; // rax
  _QWORD ThreadInformation[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, 0LL, 1LL);
  if ( v2 != 1 )
  {
    do
    {
      if ( (v2 & 4) != 0 || (v7 = 3LL, (v2 & 2) == 0) )
      {
        v7 = -1LL;
      }
      v8 = v7 + v2;
      v9 = v2;
      v2 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, v7 + v2, v2);
    }
    while ( v9 != v2 );
    if ( v7 == 3 )
    {
      v10 = SRWLock;
      while ( 1 )
      {
        while ( (v8 & 1) != 0 )
        {
          v18 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, v8 - 4, v8);
          v14 = v8 == v18;
          v8 = v18;
          if ( v14 )
          {
            goto LABEL_2;
          }
        }
        v11 = (_QWORD *)(v8 & 0xFFFFFFFFFFFFFFF0uLL);
        v12 = *(_QWORD *)((v8 & 0xFFFFFFFFFFFFFFF0uLL) + 8);
        if ( !v12 )
        {
          do
          {
            v19 = v11;
            v11 = (_QWORD *)*v11;
            v11[2] = v19;
            v12 = v11[1];
          }
          while ( !v12 );
          if ( v11 != (_QWORD *)(v8 & 0xFFFFFFFFFFFFFFF0uLL) )
          {
            *(_QWORD *)((v8 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v12;
          }
        }
        if ( (*(_DWORD *)(v12 + 36) & 1) != 0 )
        {
          v13 = *(_QWORD *)(v12 + 16);
          if ( v13 )
          {
            break;
          }
        }
        v10 = 0LL;
        v15 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, 0LL, v8);
        v14 = v8 == v15;
        v8 = v15;
        if ( v14 )
        {
          goto LABEL_21;
        }
      }
      *(_QWORD *)((v8 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v13;
      *(_QWORD *)(v12 + 16) = 0LL;
      _InterlockedAnd64((volatile signed __int64 *)SRWLock, 0xFFFFFFFFFFFFFFFBuLL);
      do
      {
LABEL_21:
        v16 = *(_QWORD *)(v12 + 16);
        v17 = *(void **)(v12 + 24);
        _interlockedbittestandset((volatile signed __int32 *)(v12 + 36), 2u);
        if ( !_interlockedbittestandreset((volatile signed __int32 *)(v12 + 36), 1u) )
        {
          ZwAlertThreadByThreadIdEx(v17, v10);
        }
        v12 = v16;
      }
      while ( v16 );
    }
  }
LABEL_2:
  SchedulerSharedDataSlot = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    v4 = 0;
    v5 = (unsigned __int64)SRWLock & 0x7FFFFFFFFFFFFFFCLL;
    while ( v4 < 8 )
    {
      v6 = &SchedulerSharedDataSlot[8 * v4];
      if ( (*(_QWORD *)v6 & 0x7FFFFFFFFFFFFFFCLL) == v5 )
      {
        if ( v6 )
        {
          *v6 |= 2u;
          if ( v6[7] < 0 )
          {
            ThreadInformation[1] = 0LL;
            ThreadInformation[0] = (v6 - (char *)NtCurrentTeb()->SchedulerSharedDataSlot) >> 3;
            NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadUpdateLockOwnership, ThreadInformation, 0x10u);
          }
          *(_QWORD *)v6 = 0LL;
        }
        return;
      }
      ++v4;
    }
  }
}
