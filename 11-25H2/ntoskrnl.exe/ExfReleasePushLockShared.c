/*
 * XREFs of ExfReleasePushLockShared
 * Callers:
 *     ?SmStMapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KKKK@Z
 *     ?SmStUnmapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     ?StDmpSinglePageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAXPEAU_ST_PAGE_LOCATION@1@@Z
 *     ?StLockReleaseShared@@YAXPEAUVLOCK@@K@Z
 *     AlpcpAcceptConnectPort
 *     AlpcpCancelMessage
 *     AlpcpCaptureSecurityAttribute
 *     AlpcpCaptureSecurityAttributeInternal
 *     AlpcpCompleteDispatchMessage
 *     AlpcpCreateClientPort
 *     AlpcpCreateReserve
 *     AlpcpCreateSection
 *     AlpcpCreateSectionView
 *     AlpcpCreateSecurityContext
 *     AlpcpDisconnectPort
 *     AlpcpDispatchCloseMessage
 *     AlpcpDispatchConnectionRequest
 *     AlpcpDispatchNewMessage
 *     AlpcpDispatchReplyToPort
 *     AlpcpDispatchReplyToWaitingThread
 *     AlpcpEnumerateResourcesPort
 *     AlpcpFlushMessagesPort
 *     AlpcpInvokeLogCallbacks
 *     AlpcpLocateSectionView
 *     AlpcpMapLegacyPortRemoteView
 *     AlpcpPortQueryConnectedSidInfo
 *     AlpcpPortQueryServerInfo
 *     AlpcpPortQueryServerSessionInfo
 *     AlpcpProcessSynchronousRequest
 *     AlpcpQueryRemoteView
 *     AlpcpQueueIoCompletionPort
 *     AlpcpReceiveDirectMessagePort
 *     AlpcpReceiveLegacyMessage
 *     AlpcpReceiveMessagePort
 *     AlpcpReceiveSynchronousReply
 *     AlpcpReferenceAndLockTargetPortsAndCommunicationInfo
 *     AlpcpReferenceConnectedPort
 *     AlpcpReferenceMessageByWaitingThreadPort
 *     AlpcpReplyLegacySynchronousRequest
 *     AlpcpReturnMessageOnInsufficientBuffer
 *     AlpcpSendLegacySynchronousRequest
 *     AlpcpSendMessage
 *     AlpcpSignal
 *     AlpcpSignalAndWait
 *     AlpcpSignalPortAndUnlock
 *     AlpcpUnlockAndDereferenceTargetPortsAndCommunicationInfo
 *     AlpcReferenceBlobByHandle
 *     CcSlowReferenceSharedCacheMapFileObject
 *     CmEnumerateKey
 *     CmFcManagerQueryFeatureConfigurationSectionInformation
 *     CmFcpManagerProcessUsageDataProviders
 *     CmFcpManagerPublishChangeNotifications
 *     CmpCreateKeyControlBlock
 *     CmpGetKeyNodeForKcb
 *     CmpUnlockRegistry
 *     CmpVolumeContextUnlockShared
 *     CmpVolumeManagerGetContextForFile
 *     CmpWalkOneLevel
 *     DbgkFlushErrorPort
 *     DbgkpSendErrorMessage
 *     DifExfReleasePushLockSharedWrapper
 *     EtwCleanupSiloState
 *     EtwpAddRegEntryToGroup
 *     EtwpCoverageSamplerQuery
 *     EtwpCovSampCaptureBufferMapAddressesAndQueue
 *     EtwpCovSampCaptureBufferProcess
 *     EtwpCovSampContextGetModule
 *     EtwpCovSampContextPruneModules
 *     EtwpCovSampStackHashCheck
 *     EtwpFindGuidEntryByGuid
 *     EtwpFindOrCreateGuidEntry
 *     EtwpGetCompressionSettings
 *     EtwpGetDisallowList
 *     EtwpGetGuidList
 *     EtwpGetNextGuidEntry
 *     EtwpIsGuidAllowed
 *     EtwpReferenceLoggerSecurityDescriptor
 *     EtwpRegisterUMProvider
 *     ExFetchLicenseData
 *     ExfReleasePushLock
 *     ExGetLicenseTamperState
 *     ExGetNextProcess
 *     ExpGetNextProcessThread
 *     ExpGetSystemPlatformBinary
 *     ExpKdPullRemoteFileForUser
 *     ExpNtUpdateWnfStateData
 *     ExpPrivatePoolGetNext
 *     ExpSaAllocatorAllocate
 *     ExpSaAllocatorFree
 *     ExpSnapShotHandleTables
 *     ExpWnfAcquirePermanentDataStoreHandle
 *     ExpWnfAcquireSubscriptionByName
 *     ExpWnfAcquireSubscriptionNameInstance
 *     ExpWnfCompleteThreadSubscriptions
 *     ExpWnfDeletePermanentStateData
 *     ExpWnfDeliverThreadNotifications
 *     ExpWnfDispatchKernelSubscription
 *     ExpWnfEnumerateScopeInstances
 *     ExpWnfInvalidateDataStores
 *     ExpWnfLookupNameInstance
 *     ExpWnfNotifyNameSubscribers
 *     ExpWnfNotifySubscription
 *     ExpWnfPopulateStateData
 *     ExpWnfReadStateData
 *     ExpWnfResolveScopeInstance
 *     ExpWnfSubscribeNameInstance
 *     ExpWnfWriteStateData
 *     ExRegisterExtension
 *     ExReleaseAutoExpandPushLockShared
 *     ExReleaseCacheAwarePushLockSharedEx
 *     ExReleasePushLockSharedEx
 *     ExReleaseTimeRefreshLockShared
 *     HvUnlockHiveFlusherShared
 *     InsertEventEntryInLookUpTable
 *     IommuProcessPageRequestQueue
 *     IopProcessIoTracking
 *     KeQueryDpcWatchdogConfiguration
 *     KiAvailableCpusPartitionWorkItemCallback
 *     KiAvailableCpusProcessWorkItemCallback
 *     MI_UNLOCK_RELOCATIONS_SHARED
 *     MiFindHotPatchRecord
 *     MiFindProcessImageHotPatchRecord
 *     MiFinishResume
 *     MiGetAllRegisteredPatches
 *     MiGetSpecialPurposeMemoryPartitionForCaching
 *     MiIsExtentDangling
 *     MiIsRangeFullyCommitted
 *     MiIssuePageHeatList
 *     MiLogHotPatchRundown
 *     MiMarkHugePfnBad
 *     MiOpenSpecialPurposeMemory
 *     MiQueryLoadedPatches
 *     MiQueryProcessActivePatches
 *     MiQuerySpecialPurposeMemoryInformation
 *     MiRelocateImagePfn
 *     MiReturnLockedVadOrNextVa
 *     MiSendParkedCoreUpdateToAllChildPartitions
 *     MiTrimSection
 *     MiTrimSharedPageFromViews
 *     MiUnlockControlAreaFileObjectShared
 *     MiUnlockDynamicMemoryShared
 *     MiUnlockLoaderEntry
 *     MiUnlockVadShared
 *     MiWalkEntireImage
 *     MmCheckProcessShadow
 *     MmDuplicateMemory
 *     MmEnumerateBadPages
 *     NtAlpcDeleteSectionView
 *     NtAlpcOpenSenderProcess
 *     NtAlpcSetInformation
 *     NtAreMappedFilesTheSame
 *     NtDeleteKey
 *     ntoskrnl_21
 *     NtQueryInformationJobObject
 *     NtQueryObject
 *     NtQueryWnfStateData
 *     NtSetInformationJobObject
 *     ObAssignObjectSecurityDescriptor
 *     ObIsDosDeviceLocallyMapped
 *     ObLogSecurityDescriptor
 *     ObpLockChildDirectory
 *     ObpLookupObjectName
 *     ObpReferenceCurrentDeviceMap
 *     ObpReferenceDeviceMapFastRef
 *     ObpReferenceSecurityDescriptorSlow
 *     ObQueryDeviceMapInformation
 *     ObQueryNameStringMode
 *     ObSetSecurityDescriptorInfo
 *     PfLockSharedRelease
 *     PoFxPrepareDevice
 *     PoFxStartDevicePowerManagement
 *     PoFxSystemLatencyNotify
 *     PopDiagTraceFxRundown
 *     PopFxAcpiPrepareDevice
 *     PopFxActivateDevicesForSx
 *     PopFxDisableBasicAccountingWorker
 *     PopFxFindAcpiDeviceByUniqueId
 *     PopFxFindAndReferenceAcpiDevice
 *     PopFxIdleDevicesFromSx
 *     PopFxLowPowerEpochCallback
 *     PopFxPauseDeviceAccounting
 *     PopFxRegisterDeviceWithPep
 *     PopFxResidentTimeoutRoutine
 *     PopFxResumeDeviceAccounting
 *     PopFxStartDeviceAccounting
 *     PopFxStopDeviceAccounting
 *     PopPepIdleTimeoutRoutine
 *     PopPepIterateDeviceList
 *     PopPepPlatformStateRegistered
 *     PopPepWork
 *     PopQueryPowerButtonBugcheckEnabled
 *     PsGetNextProcess
 *     PsGetNextProcessThread
 *     PspChargeProcessWakeCounter
 *     PspGetNextJob
 *     PspGetNextSyscallProviderProcess
 *     PspLookupSyscallProviderById
 *     PspReferenceSystemDll
 *     PspReleasePushLockShared
 *     PspSelectVsmEnclaveByNumber
 *     PspSetProcessAffinityUpdateMode
 *     PspSetProcessTimerDelayForWin32
 *     PspStorageGetObject
 *     PspUnlockJobListShared
 *     PspUnlockJobMemoryLimitsShared
 *     PspUnlockProcessListShared
 *     PspUnlockProcessShared
 *     PspUnlockProcessSharedUnsafe
 *     PspUnlockProcessThreadListShared
 *     PspUnlockQuotaListShared
 *     PspUnlockThreadSecurityShared
 *     PspUpdateSingleProcessAffinity
 *     PsQueryRuntimeProcess
 *     PsQueryStatisticsProcess
 *     PsReferencePartitionSystemProcess
 *     PsReferencePrimaryTokenWithTag
 *     PsSwapProcessWorkingSet
 *     PsTerminateVsmEnclave
 *     RtlFindDynamicEnforcedAddressInRanges
 *     RtlpCSparseBitmapUnlock
 *     RtlpFindDynamicEHContinuationTarget
 *     RtlpFlsDataCleanup
 *     RtlpHpReleaseLockShared
 *     RtlpLookupDynamicUserFunctionTable
 *     SeDefaultObjectMethod
 *     SepDereferenceAntiTamperEntry
 *     SepDereferenceLowBoxNumberEntry
 *     SepIsParentOfChildAppContainer
 *     SepIsValidProcUniqueLuid
 *     SepQueryAgentIdDescriptor
 *     SepRmReferenceCapTable
 *     SepSetTokenAntiTamperEntry
 *     SepSetTokenLowboxNumber
 *     SepSetTokenLowboxNumberEntry
 *     SLGetSubscriptionPfn
 *     SLQueryLicenseValueInternal
 *     SLUpdateLicenseDataInternal
 *     SmcGetCacheStats
 *     SmEtwEnableCallback
 *     SmGetStoreOwnerProcessId
 *     SmHwAcceleratorPartitionMgrFreeDescriptor
 *     SmHwAcceleratorPartitionMgrGetDescriptor
 *     SmKmKeyGenGenerate
 *     SmKmVirtualLockCtxLockMemory
 *     SmpKeyedStoreEntryGet
 *     SmpKeyedStoreReference
 *     SmProcessSystemStoreTrimRequest
 *     sub_1404B6B3C
 *     sub_1407CFF70
 *     sub_1407D0764
 *     sub_1407D0D1C
 *     sub_1409075F0
 *     sub_1409080FC
 *     sub_14090896C
 *     sub_140908C70
 *     sub_140914848
 *     sub_1409B373C
 *     sub_1409B3D48
 *     sub_1409B4B80
 *     UNLOCK_ADDRESS_SPACE_SHARED
 *     UNLOCK_ADDRESS_SPACE_SHARED_UNORDERED
 *     VrpTranslatePath
 *     VrpUnlockJobContextShared
 *     WheaConfigureErrorSource
 *     WheaUnconfigureErrorSource
 * Callees:
 *     ExpWakePushLock
 */

void __fastcall ExfReleasePushLockShared(signed __int64 *a1)
{
  signed __int64 v2; // rdx
  signed __int64 v3; // r9
  bool v4; // zf
  signed __int64 v5; // rax
  __int64 v6; // r9
  __int64 v7; // rax
  signed __int64 v8; // rcx
  signed __int64 v9; // rax
  unsigned __int64 v10; // rax
  __int64 i; // rcx

  _m_prefetchw(a1);
  v2 = *a1;
  while ( (v2 & 2) == 0 )
  {
    v3 = 0LL;
    if ( (v2 & 0xFFFFFFFFFFFFFFF0uLL) != 0x10 )
    {
      v3 = v2 - 16;
    }
    v5 = _InterlockedCompareExchange64(a1, v3, v2);
    v4 = v2 == v5;
    v2 = v5;
    if ( v4 )
    {
      return;
    }
  }
  if ( (v2 & 8) == 0 )
  {
    v6 = -1LL;
    goto LABEL_9;
  }
  v10 = v2 & 0xFFFFFFFFFFFFFFF0uLL;
  for ( i = *(_QWORD *)((v2 & 0xFFFFFFFFFFFFFFF0uLL) + 0x20); !i; i = *(_QWORD *)(v10 + 32) )
  {
    v10 = *(_QWORD *)(v10 + 24);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(i + 48), 0xFFFFFFFF) <= 1 )
  {
    v6 = -9LL;
    while ( 1 )
    {
LABEL_9:
      if ( (v2 & 4) != 0 || (v7 = v6 + 4, (v2 & 2) == 0) )
      {
        v7 = v6;
      }
      v8 = v7 + v2;
      v9 = _InterlockedCompareExchange64(a1, v7 + v2, v2);
      if ( v2 == v9 )
      {
        break;
      }
      v2 = v9;
    }
    if ( (v2 & 6) == 2 )
    {
      ExpWakePushLock(a1, v8);
    }
  }
}
