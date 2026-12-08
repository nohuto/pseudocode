/*
 * XREFs of ExfAcquirePushLockSharedEx
 * Callers:
 *     ?StLockAcquireShared@@YAKPEAUVLOCK@@@Z
 *     AlpcpAcceptConnectPort
 *     AlpcpCancelMessage
 *     AlpcpCaptureSecurityAttribute
 *     AlpcpCaptureSecurityAttributeInternal
 *     AlpcpCreateClientPort
 *     AlpcpCreateReserve
 *     AlpcpCreateSection
 *     AlpcpCreateSectionView
 *     AlpcpCreateSecurityContext
 *     AlpcpDisconnectPort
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
 *     AlpcReferenceBlobByHandle
 *     CcFlushCacheOneRange
 *     CcGetNumberOfMappedPages
 *     CcGetVirtualAddress
 *     CcSlowReferenceSharedCacheMapFileObject
 *     CmFcManagerQueryFeatureConfigurationSectionInformation
 *     CmFcpManagerProcessUsageDataProviders
 *     CmFcpManagerPublishChangeNotifications
 *     CmLockHiveSecurityShared
 *     CmLockKeyForWrite
 *     CmpCallbackFillObjectContext
 *     CmpCallCallBacksEx
 *     CmpCreateKeyControlBlock
 *     CmpFindSubkeyInHashByChildCell
 *     CmpGetCallbackObjectContext
 *     CmpGetKeyNodeForKcb
 *     CmpLockCallbackListShared
 *     CmpLockContextListShared
 *     CmpLockGlobalKeyLockTrackerShared
 *     CmpLockHashEntryShared
 *     CmpLockHashEntrySharedByKcb
 *     CmpLockHiveListShared
 *     CmpLockKcbShared
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpVolumeContextLockShared
 *     CmpVolumeManagerLockContextListShared
 *     CmpWalkOneLevel
 *     CmSetCallbackObjectContext
 *     DbgkFlushErrorPort
 *     DbgkpSendErrorMessage
 *     DifExfAcquirePushLockSharedWrapper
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
 *     ExAcquireAutoExpandPushLockShared
 *     ExAcquireCacheAwarePushLockSharedEx
 *     ExAcquirePushLockSharedEx
 *     ExAcquireTimeRefreshLockShared
 *     ExfAcquireCacheAwarePushLockSharedEx
 *     ExfAcquirePushLockShared
 *     ExFetchLicenseData
 *     ExGetLicenseTamperState
 *     ExGetNextProcess
 *     ExpAcquirePoolListLockShared
 *     ExpGetNextProcessThread
 *     ExpGetSystemPlatformBinary
 *     ExpKdPullRemoteFileForUser
 *     ExpLockCallbackListShared
 *     ExpNtUpdateWnfStateData
 *     ExpSaAllocatorAllocate
 *     ExpSaAllocatorFree
 *     ExpSnapShotHandleTables
 *     ExpWatchProductTypeWork
 *     ExpWnfAcquirePermanentDataStoreHandle
 *     ExpWnfAcquireSubscriptionByName
 *     ExpWnfAcquireSubscriptionNameInstance
 *     ExpWnfCompleteThreadSubscriptions
 *     ExpWnfDeliverThreadNotifications
 *     ExpWnfDispatchKernelSubscription
 *     ExpWnfEnumerateScopeInstances
 *     ExpWnfInvalidateDataStores
 *     ExpWnfLookupNameInstance
 *     ExpWnfNotifyNameSubscribers
 *     ExpWnfNotifySubscription
 *     ExpWnfReadStateData
 *     ExpWnfResolveScopeInstance
 *     ExpWnfSubscribeNameInstance
 *     ExRegisterExtension
 *     FsRtlAcquireAutoExpandPushLockShared
 *     HvLockHiveFlusherShared
 *     InsertEventEntryInLookUpTable
 *     IommuProcessPageRequestQueue
 *     KeQueryDpcWatchdogConfiguration
 *     KiAvailableCpusPartitionWorkItemCallback
 *     KiAvailableCpusProcessWorkItemCallback
 *     LOCK_ADDRESS_SPACE_SHARED
 *     MI_LOCK_RELOCATIONS_SHARED
 *     MiFindHotPatchRecord
 *     MiFindProcessImageHotPatchRecord
 *     MiFinishResume
 *     MiGetAllRegisteredPatches
 *     MiGetSpecialPurposeMemoryPartitionForCaching
 *     MiIsExtentDangling
 *     MiIsRangeFullyCommitted
 *     MiLockDynamicMemoryShared
 *     MiLockLoaderEntry
 *     MiLockVadShared
 *     MiLogHotPatchRundown
 *     MiMarkHugePfnBad
 *     MiOpenSpecialPurposeMemory
 *     MiQueryLoadedPatches
 *     MiQueryProcessActivePatches
 *     MiQuerySpecialPurposeMemoryInformation
 *     MiRelocateImagePfn
 *     MiSendParkedCoreUpdateToAllChildPartitions
 *     MiTrimSection
 *     MiTrimSharedPageFromViews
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
 *     NtQueryObject
 *     NtQueryWnfStateData
 *     ObAssignObjectSecurityDescriptor
 *     ObIsDosDeviceLocallyMapped
 *     ObLogSecurityDescriptor
 *     ObpCallPreOperationCallbacks
 *     ObpLockChildDirectory
 *     ObpLockDirectoryShared
 *     ObpLookupObjectName
 *     ObpPreInterceptHandleCreate
 *     ObpReferenceCurrentDeviceMap
 *     ObpReferenceDeviceMapFastRef
 *     ObpReferenceSecurityDescriptorSlow
 *     ObQueryDeviceMapInformation
 *     ObQueryNameStringMode
 *     ObSetSecurityDescriptorInfo
 *     PfLockSharedAcquire
 *     PfpPrivSourceEnum
 *     PiControlGetDeviceInterfaceEnabled
 *     PiDmObjectAcquireSharedLock
 *     PiDmObjectGetCachedObjectProperty
 *     PiDmObjectGetCachedObjectPropertyData
 *     PoFxPrepareDevice
 *     PoFxStartDevicePowerManagement
 *     PoFxSystemLatencyNotify
 *     PoGetIdleTimes
 *     PopAcquireRwLockShared
 *     PopAcquireUmpoPushLock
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
 *     PsGetProcessDeepFreezeStats
 *     PspAcquirePushLockShared
 *     PspChargeProcessWakeCounter
 *     PspGetNextJob
 *     PspGetNextSyscallProviderProcess
 *     PspLockJobListShared
 *     PspLockJobMemoryLimitsShared
 *     PspLockProcessListShared
 *     PspLockProcessShared
 *     PspLockProcessSharedUnsafe
 *     PspLockProcessThreadListShared
 *     PspLockQuotaListShared
 *     PspLockThreadSecurityShared
 *     PspLookupSyscallProviderById
 *     PspReferenceSystemDll
 *     PspSelectVsmEnclaveByNumber
 *     PspSetProcessAffinityUpdateMode
 *     PspSetProcessTimerDelayForWin32
 *     PspStorageGetObject
 *     PspUpdateSingleProcessAffinity
 *     PsQueryRuntimeProcess
 *     PsQueryStatisticsProcess
 *     PsReferencePartitionSystemProcess
 *     PsReferencePrimaryTokenWithTag
 *     PsTerminateVsmEnclave
 *     RtlFindDynamicEnforcedAddressInRanges
 *     RtlpCSparseBitmapPageCommit
 *     RtlpFindDynamicEHContinuationTarget
 *     RtlpFlsDataCleanup
 *     RtlpHpAcquireLockShared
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
 *     VrpLockDiffHiveTableShared
 *     VrpLockJobContextShared
 *     VrpTranslatePath
 *     WdipSemDisableScenario
 *     WdipSemEnableScenario
 *     WdipTimeoutCheckRoutine
 *     WheaConfigureErrorSource
 *     WheaUnconfigureErrorSource
 * Callees:
 *     ExpOptimizePushLockList
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeWaitForSingleObject
 *     memset_0
 *     RtlBackoff
 */

signed __int64 __fastcall ExfAcquirePushLockSharedEx(signed __int64 *a1, char a2, __int64 *a3, __int64 a4)
{
  unsigned __int64 i; // rdx
  bool v9; // r15
  signed __int64 v10; // rdi
  signed __int64 v11; // rcx
  signed __int64 result; // rax
  bool v13; // cl
  bool v14; // zf
  signed __int64 v15; // rax
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rax
  __int16 Object; // [rsp+40h] [rbp-40h] BYREF
  char v22; // [rsp+42h] [rbp-3Eh]
  _BYTE v23[5]; // [rsp+43h] [rbp-3Dh] BYREF
  _QWORD v24[3]; // [rsp+48h] [rbp-38h] BYREF
  __int16 *p_Object; // [rsp+60h] [rbp-20h]
  __int64 v26; // [rsp+68h] [rbp-18h]
  int v27; // [rsp+70h] [rbp-10h]
  signed __int32 v28; // [rsp+74h] [rbp-Ch] BYREF
  __int64 *v29; // [rsp+78h] [rbp-8h]
  unsigned int v30; // [rsp+B0h] [rbp+30h] BYREF

  memset_0(&Object, 0, 0x40uLL);
  v30 = 0;
  v9 = ExpPushLockAllowImplicitUpgrade && (a2 & 4) == 0;
  _m_prefetchw(a1);
  v10 = *a1;
  while ( ((v10 & 2) != 0 || (v10 & 1) != 0 && (v10 & 0xFFFFFFFFFFFFFFF0uLL) == 0) && (!v9 || (v10 & 1) != 0) )
  {
    if ( a3 )
    {
      KeAbPreWait((char *)a3, i);
    }
    v26 = 0LL;
    v13 = 0;
    v29 = a3;
    v28 = 2;
    if ( (v10 & 2) != 0 )
    {
      p_Object = 0LL;
      v27 = -1;
      v24[2] = v10 & 0xFFFFFFFFFFFFFFF0uLL;
      i = (unsigned __int64)&Object | v10 & 9 | 6;
      v13 = (v10 & 4) == 0;
    }
    else
    {
      v27 = -2;
      p_Object = &Object;
      i = (unsigned __int64)v23;
    }
    v15 = _InterlockedCompareExchange64(a1, i, v10);
    v14 = v10 == v15;
    v10 = v15;
    if ( !v14 )
    {
      goto LABEL_11;
    }
    if ( v13 )
    {
      ExpOptimizePushLockList(a1, i);
    }
    *(_DWORD *)&v23[1] = 0;
    v24[1] = v24;
    v24[0] = v24;
    Object = 1;
    v22 = 6;
    if ( SharedUserData.UnparkedProcessorCount > 1u )
    {
      if ( SharedUserData.ProcessorFeatures[35] )
      {
        v17 = __rdtsc();
        v18 = v17 + (unsigned int)ExpSpinCycleCount;
        while ( 1 )
        {
          i = 0LL;
          __asm { monitorx rax, rcx, rdx }
          if ( (v28 & 2) == 0 )
          {
            break;
          }
          v19 = v17;
          v20 = __rdtsc();
          i = (unsigned __int64)HIDWORD(v20) << 32;
          v17 = v20;
          if ( v20 < v19 || v20 >= v18 )
          {
            break;
          }
          __asm { mwaitx  rax, rcx, rbx }
        }
      }
      else
      {
        for ( i = 0LL;
              (v28 & 2) != 0 && (_DWORD)i != ExpSpinCycleCount / (unsigned int)SharedUserData.CyclesPerYield;
              i = (unsigned int)(i + 1) )
        {
          _mm_pause();
        }
      }
    }
    if ( _interlockedbittestandreset(&v28, 1u) )
    {
      KeWaitForSingleObject(&Object, WrPushLock, 0, 0, 0LL);
    }
LABEL_12:
    if ( a3 )
    {
      a3 = KeAbPreAcquire(a4, (_KLOCK_ENTRY *)a3);
    }
  }
  v11 = (v10 | 1) + 16;
  if ( (v10 & 2) != 0 )
  {
    v11 = v10 | 1;
  }
  result = _InterlockedCompareExchange64(a1, v11, v10);
  if ( v10 != result )
  {
    if ( a3 )
    {
      KeAbPreWait((char *)a3, i);
    }
LABEL_11:
    RtlBackoff(&v30);
    v10 = *a1;
    _m_prefetchw(a1);
    goto LABEL_12;
  }
  return result;
}
