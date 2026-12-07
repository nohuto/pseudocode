/*
 * XREFs of RtlAcquireSRWLockExclusive
 * Callers:
 *     __ft_record_impression
 *     EtwDeliverDataBlock
 *     EtwNotificationRegister
 *     EtwNotificationUnregister
 *     EtwpAcquireGuidEntryExclusive
 *     EtwpDereferenceUmGuidEntry
 *     EtwpDisableTraceProviders
 *     EtwpFindGuidEntry
 *     EtwpFindRegistration
 *     EtwpGetNextRegistration
 *     EtwpInsertGuidEntry
 *     EtwpInsertRegistration
 *     EtwpRemoveRegistrationFromTable
 *     EtwProcessPrivateLoggerRequest
 *     EtwpSetProviderTraits
 *     EtwpTrackProviderBinary
 *     ImageTlsCallbackCaller
 *     LdrAddDllDirectory
 *     LdrEnsureMrdataHeapExists
 *     LdrFlushAlternateResourceModules
 *     LdrForkMrdata
 *     LdrGetDllDirectory
 *     LdrGetProcedureAddressForCaller
 *     LdrpAllocateSchedulerSharedData
 *     LdrpCheckComponentOnDemandEtwEvent
 *     LdrpCleanupThreadTlsData
 *     LdrpComputeLazyDllPath
 *     LdrpCondenseGraphRecurse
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
 *     LdrpMapDllSearchPath
 *     LdrpMapDllWithSectionHandle
 *     LdrpPinModule
 *     LdrpProcessMappedModule
 *     LdrpQueueDeferredTlsData
 *     LdrpReleaseTlsEntry
 *     LdrpResetAppPackagesPath
 *     LdrpResolveProcedureAddress
 *     LdrpSetAlternateResourceModuleHandle
 *     LdrpUnloadNode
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
 *     RtlAddFunctionTable
 *     RtlAddGrowableFunctionTable
 *     RtlCloneUserProcess
 *     RtlCompareExchangePointerMapping
 *     RtlCompareExchangePropertyStore
 *     RtlCreateTimer
 *     RtlDeleteBarrier
 *     RtlDeleteCriticalSection
 *     RtlDeleteFunctionTable
 *     RtlDeleteGrowableFunctionTable
 *     RtlDeleteTimer
 *     RtlDeleteTimerQueueEx
 *     RtlDeregisterSecureMemoryCacheCallback
 *     RtlDeregisterWaitEx
 *     RtlDestroyMemoryBlockLookaside
 *     RtlDestroyMemoryZone
 *     RtlExtendMemoryZone
 *     RtlFlsSetValue
 *     RtlGetFeatureToggleConfiguration
 *     RtlGrowFunctionTable
 *     RtlInsertInvertedFunctionTable
 *     RtlInstallFunctionTableCallback
 *     RtlLockHeap
 *     RtlLockMemoryBlockLookaside
 *     RtlLockMemoryZone
 *     RtlLockModuleSection
 *     RtlLookupAtomInAtomTable
 *     RtlpAcquireDescriptorPseudoGlobalLockEx
 *     RtlpAddVectoredHandler
 *     RtlpAddWnfUserSubToNameSub
 *     RtlpCallSecureMemoryCallbacks
 *     RtlpCallVectoredHandlers
 *     RtlpCreateSerializationGroup
 *     RtlpCreateWnfNameSubscription
 *     RtlpCSparseBitmapLock
 *     RtlpCSparseBitmapPageDecommit
 *     RtlpDecrementWnfSerializationGroup
 *     RtlpDereferenceWnfNameSubscription
 *     RtlpFcChangeRegistrationCallback
 *     RtlpFcInsertChangeRegistration
 *     RtlpFcRemoveChangeRegistration
 *     RtlpFcUpdateLocalConfiguration
 *     RtlpFeatureConfigurationClonePrepare
 *     RtlpFlsAlloc
 *     RtlpFlsClonePrepare
 *     RtlpFlsDataCleanup
 *     RtlpFlsFree
 *     RtlpFlsSetValue
 *     RtlpGetCachedPath
 *     RtlpGetNormalization
 *     RtlpHeapTrkDereferenceStack
 *     RtlpHeapTrkTrackAdd
 *     RtlpHeapTrkTrackRemoveHeap
 *     RtlpHeapTrkTrackStack
 *     RtlpHpCustomVaCallbacksRegistrarRegister
 *     RtlpHpCustomVaCallbacksRegistrarUnregister
 *     RtlpHpHeapExtendContext
 *     RtlpHpLargeLockAcquire
 *     RtlpHpLfhBucketAddSubsegment
 *     RtlpHpLfhBucketGetSubsegment
 *     RtlpHpLfhContextLockExtension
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
 *     RtlpHpLockHeapForProcessCloneOrTerminate
 *     RtlpHpSegContextCompact
 *     RtlpHpSegMgrCommitInitiate
 *     RtlpHpSegMgrLock
 *     RtlpHpSegPageRangeAllocate
 *     RtlpHpStackTraceAllocAdd
 *     RtlpHpStackTraceAllocRemove
 *     RtlpHpStackTraceDisable
 *     RtlpHpStackTraceEnable
 *     RtlpHpStackTraceHeapDestroy
 *     RtlpHpStackTraceHeapEnable
 *     RtlpHpTagContextAllocateTag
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
 *     RtlpIsLFHZoneAllocation
 *     RtlpLockAtomTable
 *     RtlpLockHeapForClone
 *     RtlpLowFragHeapAllocateFromZone
 *     RtlpRegisterLockedMemoryBlockLookaside
 *     RtlpRegisterLockedMemoryZone
 *     RtlpRemoveUserSubFromNameSub
 *     RtlpRemoveVectoredHandler
 *     RtlPrepareForProcessCloning
 *     RtlpSignalSystemDirsModification
 *     RtlpStackDbSegmentFindOrCreate
 *     RtlpStackDbSegmentRemoveRef
 *     RtlpStdLockAcquire
 *     RtlpTpIoDllLoaded
 *     RtlpTpIoDllUnloaded
 *     RtlpTpIoLookup
 *     RtlpTpWaitCheckReset
 *     RtlpTpWorkCallback
 *     RtlpUnregisterLockedMemoryBlockLookaside
 *     RtlpUnregisterLockedMemoryZone
 *     RtlpWnfProcessCurrentDescriptor
 *     RtlpWnfRetryTimerCallback
 *     RtlpWnfWalkUserSubscriptionList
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
 *     TppSetTimer
 *     TppSimplepExecuteCallback
 *     TppSingleTimerExpiration
 *     TppStopWaitCallbackGeneration
 *     TppTimerpStopCallbackGeneration
 *     TppTimerQueueExpiration
 *     TppWaitCompletion
 *     TppWorkCallbackPrologRelease
 *     TppWorkerFindTask
 *     TppWorkerThread
 *     TppWorkInitialize
 *     TppWorkPost
 *     TpReleaseCleanupGroupMembers
 *     TpReleasePool
 *     TpReleaseTimer
 *     TpReleaseWait
 *     TpSetDefaultPoolCpuSets
 *     TpSetDefaultPoolMaxThreads
 *     TpSetDefaultPoolStackInformation
 *     TpSetPoolThreadCpuSets
 *     TpSetTimerEx
 *     TpStartAsyncIoOperation
 *     TpTimerOutstandingCallbackCount
 *     TpTrimPools
 *     TpWaitForTimer
 *     TpWaitForWait
 *     TpWaitOutstandingCallbackCount
 *     UcOnUnexpectedCodePath
 * Callees:
 *     RtlpAcquireSRWLockExclusiveContended
 */

void RtlAcquireSRWLockExclusive(PRTL_SRWLOCK SRWLock)
{
  PRTL_SRWLOCK *v1; // rdx
  char *SchedulerSharedDataSlot; // r9
  __int64 i; // r8

  SchedulerSharedDataSlot = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
    {
      v1 = (PRTL_SRWLOCK *)&SchedulerSharedDataSlot[8 * i];
      if ( !*v1 )
      {
        if ( v1 )
        {
          *v1 = SRWLock;
        }
        break;
      }
    }
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)SRWLock, 0LL) )
  {
    RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)SRWLock, (__int64)v1);
  }
}
