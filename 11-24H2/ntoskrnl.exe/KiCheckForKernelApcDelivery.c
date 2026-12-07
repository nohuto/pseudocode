/*
 * XREFs of KiCheckForKernelApcDelivery
 * Callers:
 *     ?SmFeAddComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KKK@Z
 *     ?SmFeEvictInitiate@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU1@PEAT_SM_PAGE_KEY@@PEAK2@Z
 *     ?SmProcessIoCompletion@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KKJK@Z
 *     ?SmStMapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KKKK@Z
 *     ?SmStReleaseStoreLockExclusive@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmStUnmapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     ?SmStWorker@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     ?StDmPageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StDmpSinglePageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAXPEAU_ST_PAGE_LOCATION@1@@Z
 *     ?StLockReleaseExclusive@@YAXPEAUVLOCK@@K@Z
 *     ?StLockReleaseShared@@YAXPEAUVLOCK@@K@Z
 *     EtwTracePageFault
 *     ExGetNextProcess
 *     ExpSvmDereferenceDevice
 *     ExpUnlockCallbackListExclusive
 *     ExpUnlockCallbackListShared
 *     ExSvmBeginDeviceReset
 *     ExSvmFinalizeDeviceReset
 *     IopProcessIoTracking
 *     IoRegisterIoTracking
 *     IoUnregisterIoTracking
 *     KeLeaveGuardedRegion
 *     KeRestoreExtendedAndSupervisorState
 *     KiDispatchException
 *     KiLeaveCriticalRegionUnsafe
 *     KiSaveExtendedAndSupervisorState
 *     KiSchedulerApc
 *     MI_UNLOCK_RELOCATIONS_EXCLUSIVE
 *     MI_UNLOCK_RELOCATIONS_SHARED
 *     MiAcquireLoadLock
 *     MiAddViewsForSection
 *     MiAllocateFromSubAllocatedRegion
 *     MiAllocatePartitionId
 *     MiApplyImageHotPatchRequest
 *     MiApplyImportOptimizationToRuntimeDriver
 *     MiChargeSegmentCommit
 *     MiCreateFileOnlyImageFixupList
 *     MiCreateHardwareEnclave
 *     MiCreatePagingFile
 *     MiCreatePagingFileMap
 *     MiCreatePerSessionProtos
 *     MiCreatePrototypePtes
 *     MiCreateSlabIdentity
 *     MiDecommitHardwareEnclavePages
 *     MiDeleteAllHardwareEnclaves
 *     MiDeleteEnclavePages
 *     MiDeleteHotPatchEntry
 *     MiDeletePendingSlabIdentities
 *     MiDeprioritizeVad
 *     MiDereferenceExtendInfo
 *     MiDereferencePerSessionProtos
 *     MiFindHotPatchRecord
 *     MiFindProcessImageHotPatchRecord
 *     MiFindSpecialPurposeMemoryTypeByPartition
 *     MiFinishCreateSection
 *     MiFinishHardFault
 *     MiFinishHoldingDirtyFaults
 *     MiFinishResume
 *     MiFinishVadDeletion
 *     MiFlushAllStoreSwapPages
 *     MiFreePartitionId
 *     MiGatherPagefilePages
 *     MiGetAllRegisteredPatches
 *     MiGetSpecialPurposeMemoryPartitionForCaching
 *     MiInitializePagedPoolEvents
 *     MiInitializePartition
 *     MiInsertChildVads
 *     MiInsertHotPatchRecord
 *     MiInsertInSystemSpace
 *     MiInsertPageFileInList
 *     MiInsertSharedCommitNode
 *     MiInSwapPrefetchGetNextChunk
 *     MiIsExtentDangling
 *     MiIsRangeFullyCommitted
 *     MiIssueHardFault
 *     MiIssuePageHeatList
 *     MiLoadHotPatchForUserSid
 *     MiLockAddressSpaceToo
 *     MiLogHotPatchRundown
 *     MiManageSubsectionView
 *     MiMapViewOfDataSection
 *     MiMarkHugePfnBad
 *     MiModifiedPageWriter
 *     MiObtainReferencedSecureVad
 *     MiObtainReferencedVadEx
 *     MiObtainRelocationBits
 *     MiOpenSpecialPurposeMemory
 *     MiPostInsertVad
 *     MiPrivateFixup
 *     MiQueryLoadedPatches
 *     MiQueryProcessActivePatches
 *     MiQuerySpecialPurposeMemoryInformation
 *     MiReleaseKernelCfgLock
 *     MiReleaseLoadLock
 *     MiRelocateImagePfn
 *     MiRemoveFromSystemSpace
 *     MiRemoveSharedCommitNode
 *     MiReplenishSlabAllocator
 *     MiReturnImageBase
 *     MiReturnLockedVadOrNextVa
 *     MiSectionDelete
 *     MiSelectImageBase
 *     MiSelectOverflowDllBase
 *     MiSelectRelocationStartHint
 *     MiSendParkedCoreUpdateToAllChildPartitions
 *     MiSetPagesModified
 *     MiSetVadDeleted
 *     MiShutdownSystem
 *     MiSpecialPurposeMemoryChangePrepare
 *     MiSpecialPurposeMemoryRemoved
 *     MiSpecialPurposeMemoryTypeDereference
 *     MiStoreDiscardPoisonedPage
 *     MiStoreRundownWritesApc
 *     MiStoreWriteModifiedPages
 *     MiTrimAllSystemPagableMemory
 *     MiTrimSection
 *     MiTrimSharedPageFromViews
 *     MiTrimUnusedPageFileRegionsWorker
 *     MiUnlockAwePagesExclusive
 *     MiUnlockAweVadsExclusive
 *     MiUnlockAweVadsShared
 *     MiUnlockControlAreaFileObjectExclusive
 *     MiUnlockControlAreaFileObjectShared
 *     MiUnlockControlAreaSectionExtend
 *     MiUnlockDriverMappings
 *     MiUnlockDynamicMemoryExclusive
 *     MiUnlockDynamicMemoryShared
 *     MiUnlockFileExtentsExclusive
 *     MiUnlockLoaderEntry
 *     MiUnlockPartitionMappedWriter
 *     MiUnlockSystemCacheInit
 *     MiUnlockVad
 *     MiUnlockVadShared
 *     MiUnlockWsSwapExclusive
 *     MiUpControlAreaRefs
 *     MiUpdateSpecialPurposeMemoryCacheEligibility
 *     MiWalkEntireImage
 *     MiZeroAllPageFiles
 *     MmCheckProcessShadow
 *     MmCommitSessionMappedView
 *     MmCreateShadowMapping
 *     MmDeleteShadowMapping
 *     MmDuplicateMemory
 *     MmEnumerateBadPages
 *     MmExtendSection
 *     MmGetPageFileForCrashDump
 *     MmLinkJobProcess
 *     MmManagePartitionMoveMemory
 *     MmPrefetchForCacheManager
 *     MmResourcesAvailable
 *     MmVerifierTrimMemory
 *     NtAlertThreadByThreadIdEx
 *     NtCreateTimer
 *     NtSetInformationJobObject
 *     ObpCallPreOperationCallbacks
 *     ObpFreeObject
 *     ObpIncrementHandleCountEx
 *     ObpPreInterceptHandleCreate
 *     ObpUnlockObjectType
 *     ObQueryDeviceMapInformation
 *     PsCallEnclave
 *     PsGetNextProcess
 *     PsLookupProcessByProcessId
 *     PsLookupThreadByThreadId
 *     PspApplyTimerDelayProcess
 *     PspApplyWorkingSetLimitsToProcess
 *     PspCallJobHierarchyCallbacks
 *     PspChangeJobMemoryUsageByProcess
 *     PspChargeJobWakeCounter
 *     PspClearProcessThreadCidRefs
 *     PspEnforceLimitsJobPostCallback
 *     PspGetContextThreadInternal
 *     PspGetMemoryPartitionFromJobList
 *     PspGetNextChildJob
 *     PspGetNextJob
 *     PspInitializeThunkContext
 *     PspLockUnlockTebAccessExclusive
 *     PspProcessDelete
 *     PspSetContextThreadInternal
 *     PspSetQuotaLimits
 *     PspThreadFromTicket
 *     PspUnlockJob
 *     PspUnlockJobAssignment
 *     PspUnlockJobChain
 *     PspUnlockJobListExclusive
 *     PspUnlockJobListShared
 *     PspUnlockJobMemoryLimitsExclusive
 *     PspUnlockJobMemoryLimitsShared
 *     PspUnlockJobsAndProcessExclusive
 *     PspUnlockProcessListExclusive
 *     PspUnlockProcessListShared
 *     PspUnlockQuotaExpansion
 *     PspUnlockThreadSecurityExclusive
 *     PspUnlockThreadSecurityShared
 *     PsRevertToUserPagePriorityThread
 *     PsSetCurrentThreadPrefetching
 *     PsSetSystemPagePriorityThread
 *     PsSynchronizeWithThreadInsertion
 *     RtlInsertDynamicUserFunctionTable
 *     RtlpHpReleaseLockExclusive
 *     RtlpHpReleaseQueuedLockExclusive
 *     RtlpHpSegPageRangeShrink
 *     RtlpLookupDynamicUserFunctionTable
 *     RtlRemoveDynamicUserFunctionTable
 *     sub_14090BA9C
 *     sub_14090BDA0
 *     UNLOCK_ADDRESS_SPACE_SHARED
 *     UNLOCK_ADDRESS_SPACE_SHARED_UNORDERED
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 *     UNLOCK_PAGE_TABLE_COMMITMENT
 * Callees:
 *     HalpDisableInterrupts
 *     HalpInterruptSendIpi
 *     KiDeliverApc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 KiCheckForKernelApcDelivery()
{
  unsigned __int8 CurrentIrql; // cl
  __int64 result; // rax
  bool v2; // al
  __int64 v3; // r8
  int v4; // edx
  bool v5; // r9
  int v6; // [rsp+20h] [rbp-28h] BYREF
  __int128 v7; // [rsp+24h] [rbp-24h]

  if ( KeGetCurrentIrql() )
  {
    v7 = 0LL;
    KeGetCurrentThread()->ApcState.KernelApcPending = 1;
    if ( KiAmdTprLowerInterruptDelayDynamicWorkaround )
    {
      v2 = HalpDisableInterrupts();
      v4 = *(_DWORD *)(v3 + 168);
      v5 = v2;
      *(_DWORD *)(v3 + 168) = v4 | 2;
      if ( !v4 )
      {
        __writemsr(0xC0010015, __readmsr(0xC0010015) | 0x100000000LL);
      }
      if ( v5 )
      {
        _enable();
      }
    }
    v6 = 5;
    return HalpInterruptSendIpi(&v6, 0x1Fu);
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(1uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 1);
    }
    KiDeliverApc(0, 0LL, 0LL);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 0);
    }
    result = 0LL;
    __writecr8(0LL);
  }
  return result;
}
