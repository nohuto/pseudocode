/*
 * XREFs of NvmeControllerGetExtendedCommand
 * Callers:
 *     NvmeAdapterFirmwareActivateIoctl
 *     NvmeAdapterFirmwareDownloadIoctl
 *     NvmeAdapterFirmwareGetInfoIoctl
 *     NvmeAdapterGetTemperatureProperty
 *     NvmeAdapterSetTemperatureThresholdIoctl
 *     NvmeAdapterStorageProtocolCommandIoctl
 *     NvmeControllerAsyncEventCommandCompletion
 *     NvmeControllerBuildIoPollingConfiguration
 *     NvmeControllerCheckOCPCompliance
 *     NvmeControllerConfigAsyncEvent
 *     NvmeControllerGetChangedNamespaceListLog
 *     NvmeControllerGetCloudSSDErrorRecoveryLog
 *     NvmeControllerGetCloudSSDLog
 *     NvmeControllerGetCommandEffectsLog
 *     NvmeControllerGetCurrentWriteCacheState
 *     NvmeControllerGetFeatureIdentifiersSupportedLog
 *     NvmeControllerGetFeaturesSupportedCacheCapabilities
 *     NvmeControllerGetHealthInfoLog
 *     NvmeControllerGetIoCommandSetIdentify
 *     NvmeControllerGetSupportedLogPagesLog
 *     NvmeControllerGetTelemetryLog
 *     NvmeControllerGetTemperatureThreshold
 *     NvmeControllerIdentify
 *     NvmeControllerIdentifyUUIDList
 *     NvmeControllerIoCompletionQueueCreate
 *     NvmeControllerIoCompletionQueueDelete
 *     NvmeControllerIoSubmissionQueueCreate
 *     NvmeControllerIoSubmissionQueueDelete
 *     NvmeControllerReConfigAsyncEvent
 *     NvmeControllerSetArbitration
 *     NvmeControllerSetCurrentWriteCacheState
 *     NvmeControllerSetHostBehaviorSupport
 *     NvmeControllerSetHostIdentifier
 *     NvmeControllerSetHostMemoryBuffer
 *     NvmeControllerSetInterruptCoalescing
 *     NvmeControllerSetIoQueueCount
 *     NvmeControllerSetPowerState
 *     NvmeControllerSetWriteCacheEnable
 *     NvmeControllerSyncHostTime
 *     NvmeGetActiveNameSpaceIdList
 *     NvmeGetAutoPowerStateTransition
 *     NvmeGetIdentifyNamespaceData
 *     NvmeGetNamespaceDescriptorListIdentify
 *     NvmeGetNamespaceIoCommandSetIdentify
 *     NvmeGetNVMSetAttributeList
 *     NvmeNamepspaceExecuteNvmeSrb
 *     NvmeNamespaceDiskVerifyIoctl
 *     NvmeNamespaceDsmDeallocate
 *     NvmeNamespaceDsmDeallocate2
 *     NvmeNamespaceDsmWriteZeroes
 *     NvmeNamespaceExecuteScsiSrbEx
 *     NvmeNamespaceReinitializeMediaIoctl
 *     NvmeNamespaceReservationAcquire
 *     NvmeNamespaceReservationRegister
 *     NvmeNamespaceReservationRegisterAndMove
 *     NvmeNamespaceReservationRelease
 *     NvmeNamespaceReservationReport
 *     NvmeNamespaceReservationReportCapabilities
 *     NvmeNamespaceStorageProtocolCommandIoctl
 *     NvmeNamespaceStorageQueryDeviceEndurancePropertyIoctl
 *     NvmeNamespaceStorMQFirmwareGetInfoIoctl
 *     NvmeQueryProtocolInfoFeatureData
 *     NvmeQueryProtocolInfoIdentifyData
 *     NvmeQueryProtocolInfoLogPageData
 *     NvmeSetAutoPowerStateTransition
 *     NvmeSetNonOperationalPowerStatePermissiveMode
 *     NvmeSetProtocolInfoFeatureData
 * Callees:
 *     NvmeControllerAllocateExtendedCommand
 */

PHYSICAL_ADDRESS *__fastcall NvmeControllerGetExtendedCommand(_SLIST_HEADER *a1)
{
  PSLIST_ENTRY v2; // rax
  PHYSICAL_ADDRESS *ExtendedCommand; // rdx
  PHYSICAL_ADDRESS *result; // rax
  __int16 v5; // cx
  __int64 QuadPart; // rax

  v2 = ExpInterlockedPopEntrySList(a1 + 71);
  if ( v2 )
  {
    ExtendedCommand = (PHYSICAL_ADDRESS *)&v2[-1];
  }
  else
  {
    ExtendedCommand = NvmeControllerAllocateExtendedCommand((__int64)a1);
  }
  if ( !ExtendedCommand )
  {
    return 0LL;
  }
  v5 = *(_WORD *)(a1[8].Alignment + 1092);
  QuadPart = ExtendedCommand->QuadPart;
  ExtendedCommand[6].LowPart |= 1u;
  WORD2(ExtendedCommand[6].QuadPart) = v5;
  *(_QWORD *)(QuadPart + 4240) = ExtendedCommand;
  result = ExtendedCommand;
  HIWORD(ExtendedCommand[6].QuadPart) = 0;
  return result;
}
