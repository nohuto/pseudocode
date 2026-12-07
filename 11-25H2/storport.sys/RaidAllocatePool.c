/*
 * XREFs of RaidAllocatePool
 * Callers:
 *     AddNvmeIceInterfaceToList
 *     AllocateNewNVMePrpListBufferEntry
 *     CreateNVMePrpListBufferPool
 *     CreateNVMeScatterGatherListBufferPool
 *     CreateNVMeSplitIoContextPool
 *     DllInitialize
 *     DlrmFetchOrAllocateWorkItem
 *     GetCpuInformation
 *     GetNvmeIceInterface
 *     InitializeBusesWithVmLunsBitmap
 *     InitializeNvmeAdapter
 *     InitializeNvmeIceKeyTable
 *     NvmeAdapterAddHostGateway
 *     NvmeAdapterAllocateControllerAdminQueue
 *     NvmeAdapterAllocateControllerIoQueues
 *     NvmeAdapterAllocateControllerQueueResources
 *     NvmeAdapterAllocateFabricNvmeControllerAsyncEventCommands
 *     NvmeAdapterBuildFabricsNVMeBusRelations
 *     NvmeAdapterBuildPCIeNVMeBusRelations
 *     NvmeAdapterBuildStorMQNVMeBusRelations
 *     NvmeAdapterConnectFabricNvmeController
 *     NvmeAdapterConnectMSIInterrupt
 *     NvmeAdapterControllerAllocateDmaBuffer
 *     NvmeAdapterCreateFabricControllerQueue
 *     NvmeAdapterCreateNvmeController
 *     NvmeAdapterCreateSubsystemPort
 *     NvmeAdapterDeleteFabricControllerQueue
 *     NvmeAdapterDrainFabricControllerQueue
 *     NvmeAdapterFabricControllerAddDiscoveryEntry
 *     NvmeAdapterFabricRegisterDeregisterHost
 *     NvmeAdapterGetControllerIdentifyData
 *     NvmeAdapterGetControllerLogPageAsync
 *     NvmeAdapterGetControllerLogPageSync
 *     NvmeAdapterGetControllerNvmSetData
 *     NvmeAdapterGetStorageSerialNumberProperty
 *     NvmeAdapterInitializeFabricProperties
 *     NvmeAdapterInitializePoFx
 *     NvmeAdapterNvmeConnectFabricControllerQueue
 *     NvmeAdapterPowerInitialize
 *     NvmeAdapterProcessStorageEventNotification
 *     NvmeAdapterQueryDeviceRelationsIrp
 *     NvmeAdapterSendControlAddNvmeController
 *     NvmeAdapterSendControlAddSubsystemPort
 *     NvmeAdapterSendControlRemoveNvmeController
 *     NvmeAdapterSendControlRemoveSubsystemPort
 *     NvmeAdapterSendControlUpdateNvmeController
 *     NvmeAdapterStartDevice
 *     NvmeAdapterStartDeviceIrp
 *     NvmeAdapterStartRegistryWatch
 *     NvmeAdapterStorMQAddController
 *     NvmeAdapterTransportDisconnectFabricControllerQueue
 *     NvmeAdapterTransportReconnectFabricControllerQueue
 *     NvmeAdapterWmiDeferredRoutine
 *     NvmeAllocateContiguousMemorySpecifyCacheNodeEx
 *     NvmeControllerAllocateExtendedCommand
 *     NvmeControllerCreateAdminQueue
 *     NvmeControllerCreateAsyncEventContext
 *     NvmeControllerCreateCommandQueue
 *     NvmeControllerCreateErrorRecoveryContext
 *     NvmeControllerCreateNVMCommandZombieLists
 *     NvmeControllerCreateNvmeNamespace
 *     NvmeControllerCreatePendingIoQueueContext
 *     NvmeControllerEssentialInitialize
 *     NvmeControllerFilterResourceRequirements
 *     NvmeControllerGetCloudSSDErrorRecoveryLog
 *     NvmeControllerGetCloudSSDLog
 *     NvmeControllerGetCommandEffectsLog
 *     NvmeControllerGetFeatureIdentifiersSupportedLog
 *     NvmeControllerGetHealthInfoLog
 *     NvmeControllerGetInterruptMessageInfo
 *     NvmeControllerGetIoCommandSetIdentify
 *     NvmeControllerGetSupportedLogPagesLog
 *     NvmeControllerGetTelemetryLog
 *     NvmeControllerIdentify
 *     NvmeControllerIdentifyChangedNamespaces
 *     NvmeControllerIdentifyUUIDList
 *     NvmeControllerInitHostMemoryBuffer
 *     NvmeControllerInitializeAdminQueue
 *     NvmeControllerInitializeCompletionQueueDPC
 *     NvmeControllerInitializeCQIoPolling
 *     NvmeControllerInitializeInternalDbgLog
 *     NvmeControllerInitReenumerationContext
 *     NvmeControllerIoQueuesInitialize
 *     NvmeControllerIoSqToCqMapping
 *     NvmeControllerPowerInitialize
 *     NvmeControllerProcessorToSqMapping
 *     NvmeControllerRegisterPowerSettingChangeNotification
 *     NvmeControllerStoreSubsystemId
 *     NvmeDumpCreateDumpAdapterInfo
 *     NvmeDumpCreateDumpDiskData
 *     NvmeDumpCreateDumpDiskInfo
 *     NvmeDumpCreateDumpDriverInfo
 *     NvmeFabricControllerQueueComputeSharedDHValue
 *     NvmeFabricControllerQueueGenerateHostDHKey
 *     NvmeGetNpemControlInterface
 *     NvmeGetNVMSetAttributeList
 *     NvmeGetRegistrySettings
 *     NvmeGetStorageTemperaturePropertyComplete
 *     NvmeLoadAuthKeys
 *     NvmeNamespaceCreateErrorRecoveryContext
 *     NvmeNamespaceCreateIoQueue
 *     NvmeNamespaceCreateIoQueue2
 *     NvmeNamespaceGetCompatibleIds
 *     NvmeNamespaceGetDeviceId
 *     NvmeNamespaceGetDeviceIdEx
 *     NvmeNamespaceGetHardwareIds
 *     NvmeNamespaceGetHardwareIdsEx
 *     NvmeNamespaceGetInstanceId
 *     NvmeNamespaceIdentify
 *     NvmeNamespaceInitializeIoTracking
 *     NvmeNamespacePowerInitialize
 *     NvmeNamespaceQueryDeviceRelationsIrp
 *     NvmeNamespaceQueryDeviceTextIrp
 *     NvmeNamespaceRegisterForIdleDetection
 *     NvmeNamespaceReservationReport
 *     NvmeNamespaceScsiUnmapRequest
 *     NvmeNativeDumpCreateDumpAdapterInfo
 *     NvmeNativeDumpCreateDumpDiskInfo
 *     NvmeNativeDumpCreateDumpDriverInfo
 *     NvmeNativeDumpCreateNvmeDumpDiskData
 *     NvmeQueryProtocolInfoLogPageData
 *     NvmeRegisterForRuntimePowerManagement
 *     NvmeRegisterPerfStates
 *     RaAdapterUpdateAssociatedUnitsIdentity
 *     RaAttemptHighWaterMarkIncrease
 *     RaBuildDiagnosticBufferForMiniport
 *     RaBuildHwFirmwareActivateBufferForMiniport
 *     RaBuildHwFirmwareDownloadBufferForMiniport
 *     RaBuildQueryBootLunsBufferForMiniport
 *     RaBuildQueryEnduranceInfoPropertyBufferForMiniport
 *     RaBuildQueryPhysicalTopologyBufferForMiniport
 *     RaBuildQueryProtocolSpecificPropertyBufferForMiniport
 *     RaBuildQueryTemperaturePropertyBufferForMiniport
 *     RaBuildSetBootLunBufferForMiniport
 *     RaBuildSetProtocolSpecificPropertyBufferForMiniport
 *     RaBuildSetTemperatureThresholdBufferForMiniport
 *     RaDuplicateCmResourceList
 *     RaDuplicateUnicodeString
 *     RaGetProtocolCommandEffects
 *     RaGetUnitPerfCounterIdString
 *     RaidAcquireNvmeIceKeyResources
 *     RaidAdapterAcquireCryptoKeyResources
 *     RaidAdapterCheckWaitTimeout
 *     RaidAdapterConnectMSIInterrupt
 *     RaidAdapterCreateDriverInfo
 *     RaidAdapterCreateDumpInfo
 *     RaidAdapterFreeMiniportDumpInfo
 *     RaidAdapterGetMiniportDumpInfo
 *     RaidAdapterPowerUpDeviceCompletion
 *     RaidAdapterScsiGetInquiryDataIoctl
 *     RaidAdapterSendRPMBCommandSynchronously
 *     RaidAdapterStartDeviceIrp
 *     RaidAdapterStartMiniport
 *     RaidAdapterStartRegistryWatch
 *     RaidAdapterWmiDeferredRoutine
 *     RaidAddATADeviceIdMapping
 *     RaidAddEnclosureIdMapping
 *     RaidAdjustDeferredQueueDepth
 *     RaidAllocateAddressMapping
 *     RaidAllocateDeviceProperty
 *     RaidAllocateNvmeSrb
 *     RaidBusEnumeratorProbeLunZero
 *     RaidBusEnumeratorProcessAtaInformation
 *     RaidBusEnumeratorProcessBusUnit
 *     RaidBusEnumeratorReAllocateDataBufferResource
 *     RaidBusEnumeratorVisitUnit
 *     RaidConvertCryptoCapabilitiesToInternal
 *     RaidEvaluateDsmLedState
 *     RaidGetD3ColdInterface
 *     RaidGetLinkConfigInterface
 *     RaidGetNpemControlInterface
 *     RaidGetResetInterface
 *     RaidGetStorageAdapterPhysicalTopologyProperty
 *     RaidGetStorageAdapterSerialNumberProperty
 *     RaidGetTcgLockingObjects
 *     RaidGetTcgProperties
 *     RaidInitializeCryptoEngine
 *     RaidInitializePerfOptsPassive
 *     RaidLoadATADeviceIdMappings
 *     RaidLoadEnclosureIdMappings
 *     RaidLockContiguousPhysicalPages
 *     RaidpBuildAdapterBusRelations
 *     RaidPreInitializePerfOpts
 *     RaidQueryDlrmSupportStatus
 *     RaidRegisterForRuntimePowerManagement
 *     RaidRegisterPerfStates
 *     RaidSetTcgLockingObjectMetadata
 *     RaidStartIoPacket
 *     RaidUnitAbortSrb
 *     RaidUnitAddAclToVmDevices
 *     RaidUnitAllocateResources
 *     RaidUnitCompleteRequest
 *     RaidUnitCreateDumpData
 *     RaidUnitCreateDumpInfo
 *     RaidUnitGetCompatibleIds
 *     RaidUnitGetDeviceId
 *     RaidUnitGetDeviceParameters
 *     RaidUnitGetHardwareIds
 *     RaidUnitGetInstanceId
 *     RaidUnitHandleReportLunsDataChanged
 *     RaidUnitHierarchicalReset
 *     RaidUnitLogSenseCommandSrb
 *     RaidUnitLogSenseTemperatureSrb
 *     RaidUnitSubmitResetRequest
 *     RaInitializeConfiguration
 *     RaInitializeRaidResources
 *     RaInitializeTagList
 *     RaInitializeUniqueTagging
 *     RaInsertDFxQueue
 *     RaProcessMFNDChildControllerEvent
 *     RaProcessStorageEventNotification
 *     RaSaveDriverInitData
 *     RaUnitAtaPassThroughIoctl
 *     RaUnitBuildDsmGeneralBufferForMiniport
 *     RaUnitQueryCapabilitiesIrp
 *     RaUnitQueryDeviceRelationsIrp
 *     RaUnitQueryDeviceTextIrp
 *     RaUnitRegisterForIdleDetection
 *     RaUnitScsiFreeDumpPointersIoctl
 *     RaUnitScsiGetDumpPointersIoctl
 *     RaUnitSmartDataIoctl
 *     RaUnitStreamsIoctl
 *     ReplaceDeviceId
 *     RiAllocateMiniportDeviceExtension
 *     StorAdapterInitializeDlrmIfSupported
 *     StorAdapterNVMeEnumerateZNS
 *     StorAdapterNVMeInitializeEnumUnitIdentifyInfo
 *     StorAllocateGatewayLockHandleArray
 *     StorAllocateStorMQSrb
 *     StorCheckForNvmeTimeoutUpdates
 *     StorCreateAnsiString
 *     StorCreateIoGateways
 *     StorEnableStorageNotification
 *     StorEtwEnableCallback
 *     StorExtAllocatePool
 *     StorGetAndLogMFNDQoSStatistics
 *     StorGetAndLogNVMeDevicePanicWorkRoutine
 *     StorGetAndLogNVMeErrorInfoWorkRoutine
 *     StorGetAndLogNVMeSmartHealthInfoWorkRoutine
 *     StorGetLogForMFNDChildControllerAsyncEvent
 *     StorGetMFNDCapabilities
 *     StorInitializeEventNotificationResources
 *     StorInitializeMFND
 *     StorInitMFNDAsyncEventHandling
 *     StorInitOutstandingRequestBitmap
 *     StorpAdapterInitializePoFxPower
 *     StorpAdapterTopologyWorkItemRoutine
 *     StorpAllocateHostMemoryBuffer
 *     StorpInitializeNvmePerNamespaceIoSizeDistribution
 *     StorpInitializeNvmePerNamespacePerfTelemetry
 *     StorpInitializePerfTelemetry
 *     StorpInitializePerUnitIoSizeDistribution
 *     StorpInitializePerUnitPerfTelemetry
 *     StorpInitializeTimer
 *     StorpInitializeWorkItem
 *     StorPortpSetPowerSettingNotificationGuids
 *     StorProcessNVMeEnumeratorFillInfo
 *     StorProcessNVMeUnitEnumerator
 *     StorpTelemetryEnumUnitNvmeLogPages
 *     StorpTelemetryFindUnitNvmeLogPages
 *     StorpTelemetryGetUnitIoCounters
 *     StorpTelemetryNvmeSendNamespaceIoSizeDistributionData
 *     StorpTelemetryNvmeSendNamespacePerfData
 *     StorpTelemetrySendAdapterNvmeHealthInfo
 *     StorpTelemetrySendAdapterSurfaceUfsHealthInfo
 *     StorpTelemetrySendAdapterUfsHealthInfo
 *     StorpTelemetrySendUnitDeviceStatistics
 *     StorpTelemetrySendUnitIoSizeDistributionData
 *     StorpTelemetrySendUnitNvmeHealthInfo
 *     StorpTelemetrySendUnitNvmeLogPage
 *     StorpTelemetrySendUnitPerfData
 *     StorpTelemetrySendUnitScsiDiagnostics
 *     StorpTelemetrySendUnitSmartAttributes
 *     StorpUnitInitializePoFxPower
 *     StorQueryMFNDChildPFCommandPermission
 *     StorQueryMFNDChildPFGlobalProperty
 *     StorQueryMFNDChildPFList
 *     StorQueryMFNDChildPFQoSStatisticsLog
 *     StorQueryMFNDChildPFQoSStatisticsProperty
 *     StorQueryMFNDChildPFQueuesState
 *     StorQueryMFNDChildPFSettings
 *     StorQueryMFNDMigrationQoS
 *     StorQueryMFNDNamespacePageMap
 *     StorReset
 *     StorRetrieveMFNDChildPFGlobalProperty
 *     StorSetMFNDChildPFCommandPermission
 *     StorSetMFNDChildPFGlobalProperty
 *     StorSetMFNDChildPFQoS
 *     StorSetMFNDChildPFQoSStatisticsProperty
 *     StorSetMFNDChildPFQueuesState
 *     StorSetMFNDChildPFSettings
 *     StorSetMFNDMigrationQoS
 *     TcglibEalAllocateIfRecvCommand
 *     TcglibEalAllocateIfSendCommand
 * Callees:
 *     <none>
 */

PVOID __fastcall RaidAllocatePool(POOL_FLAGS a1, SIZE_T a2, ULONG a3, void *a4)
{
  PVOID result; // rax
  char *ErrorLogEntry; // rax

  result = ExAllocatePool2(a1, a2, a3);
  if ( !result && a4 )
  {
    ErrorLogEntry = (char *)IoAllocateErrorLogEntry(a4, 0x48u);
    if ( ErrorLogEntry )
    {
      *(_QWORD *)(ErrorLogEntry + 4) = 0LL;
      *(_QWORD *)(ErrorLogEntry + 28) = 0LL;
      *(_QWORD *)(ErrorLogEntry + 36) = 0LL;
      *((_DWORD *)ErrorLogEntry + 11) = 0;
      *(_DWORD *)ErrorLogEntry = 0x200000;
      *((_DWORD *)ErrorLogEntry + 6) = 0;
      *((_DWORD *)ErrorLogEntry + 3) = -2147221448;
      *((_DWORD *)ErrorLogEntry + 4) = 10;
      *((_DWORD *)ErrorLogEntry + 5) = -1073741801;
      *((_QWORD *)ErrorLogEntry + 6) = a1;
      *((_QWORD *)ErrorLogEntry + 7) = a2;
      *((_DWORD *)ErrorLogEntry + 16) = a3;
      *((_DWORD *)ErrorLogEntry + 17) = 0x80000000;
      IoWriteErrorLogEntry(ErrorLogEntry);
    }
    else
    {
      _InterlockedIncrement(&RaidUnloggedErrors);
    }
    return 0LL;
  }
  return result;
}
