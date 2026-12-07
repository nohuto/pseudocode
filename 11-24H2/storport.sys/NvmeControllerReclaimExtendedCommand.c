/*
 * XREFs of NvmeControllerReclaimExtendedCommand
 * Callers:
 *     NvmeAdapterFirmwareActivateAfterResetCallback
 *     NvmeAdapterFirmwareActivateIoctl
 *     NvmeAdapterFirmwareActivateIoctlCompletion
 *     NvmeAdapterFirmwareDownloadIoctl
 *     NvmeAdapterFirmwareDownloadIoctlCompletion
 *     NvmeAdapterFirmwareGetInfoIoctl
 *     NvmeAdapterFirmwareGetInfoIoctlCompletion
 *     NvmeAdapterGetTemperatureProperty
 *     NvmeAdapterSetTemperatureThresholdIoctl
 *     NvmeAdapterSetTemperatureThresholdIoctlCommandCompletion
 *     NvmeAdapterStorageProtocolCommandIoctl
 *     NvmeAdapterStorageProtocolCommandIoctlCompletion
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
 *     NvmeControllerGetLogPageCompletionForAER
 *     NvmeControllerGetSupportedLogPagesLog
 *     NvmeControllerGetTelemetryLog
 *     NvmeControllerGetTemperatureThreshold
 *     NvmeControllerGetTemperatureThresholdWorkerCompletion
 *     NvmeControllerIdentify
 *     NvmeControllerIdentifyUUIDList
 *     NvmeControllerIoCompletionQueueCreate
 *     NvmeControllerIoCompletionQueueDelete
 *     NvmeControllerIoSubmissionQueueCreate
 *     NvmeControllerIoSubmissionQueueDelete
 *     NvmeControllerReConfigAsyncEvent
 *     NvmeControllerReConfigAsyncEventCompletion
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
 *     NvmeGetStorageTemperaturePropertyComplete
 *     NvmeNamepspaceExecuteNvmeSrb
 *     NvmeNamespaceCleanupSanitizeContext
 *     NvmeNamespaceDiskVerifyIoctl
 *     NvmeNamespaceDsmDeallocate
 *     NvmeNamespaceDsmDeallocate2
 *     NvmeNamespaceDsmWriteZeroes
 *     NvmeNamespaceExecuteNvmeSrbComplete
 *     NvmeNamespaceExecuteScsiSrbComplete
 *     NvmeNamespaceExecuteScsiSrbEx
 *     NvmeNamespaceExecuteScsiSrbExComplete
 *     NvmeNamespaceQueryDeviceEndurancePropertyCompletion
 *     NvmeNamespaceReservationAcquire
 *     NvmeNamespaceReservationRegister
 *     NvmeNamespaceReservationRegisterAndMove
 *     NvmeNamespaceReservationRelease
 *     NvmeNamespaceReservationReport
 *     NvmeNamespaceReservationReportCapabilities
 *     NvmeNamespaceStorageProtocolCommandIoctl
 *     NvmeNamespaceStorageProtocolCommandIoctlCompletion
 *     NvmeNamespaceStorageQueryDeviceEndurancePropertyIoctl
 *     NvmeNamespaceStorMQFirmwareGetInfoIoctl
 *     NvmeNamespaceStorMQFirmwareGetInfoIoctlCompletion
 *     NvmeQueryProtocolInfoCompletion
 *     NvmeQueryProtocolInfoFeatureData
 *     NvmeQueryProtocolInfoIdentifyData
 *     NvmeQueryProtocolInfoLogPageData
 *     NvmeSetAutoPowerStateTransition
 *     NvmeSetNonOperationalPowerStatePermissiveMode
 *     NvmeSetProtocolInfoCompletion
 *     NvmeSetProtocolInfoFeatureData
 * Callees:
 *     _guard_dispatch_icall
 *     IsNvmeExtendedCommandCompleted
 *     memset_0
 */

void __fastcall NvmeControllerReclaimExtendedCommand(_SLIST_HEADER *a1, __int64 a2)
{
  int v4; // edi
  unsigned __int64 Alignment; // rbx
  __int64 v6; // rsi
  KIRQL v7; // r15
  __int64 v8; // r8
  _SLIST_ENTRY *v9; // rdx
  _SLIST_HEADER *v10; // rcx

  if ( a2 )
  {
    if ( *(_QWORD *)(*(_QWORD *)a2 + 4176LL) )
    {
      v4 = *(_DWORD *)(*(_QWORD *)a2 + 4256LL);
      Alignment = a1[8].Alignment;
      v6 = *(_QWORD *)(*(_QWORD *)a2 + 4176LL);
      v7 = KfRaiseIrql(2u);
      LOBYTE(v8) = (v4 & 0x200) != 0;
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)(*(_QWORD *)(Alignment + 1144) + 8LL) + 96LL))(
        *(_QWORD *)(Alignment + 1144),
        v6,
        v8);
      if ( v7 < 2u )
      {
        KeLowerIrql(v7);
      }
      *(_QWORD *)(*(_QWORD *)a2 + 4176LL) = 0LL;
    }
    if ( (*(_DWORD *)(*(_QWORD *)a2 + 4256LL) & 0x8000) == 0 || IsNvmeExtendedCommandCompleted(a2) )
    {
      memset_0(*(void **)a2, 0, 0x10B0uLL);
      *(_DWORD *)(a2 + 48) &= ~1u;
      v9 = (_SLIST_ENTRY *)(a2 + 16);
      v10 = a1 + 71;
    }
    else
    {
      *(_DWORD *)(a2 + 48) |= 2u;
      v9 = (_SLIST_ENTRY *)(a2 + 16);
      if ( *(_WORD *)(a2 + 54) )
      {
        v10 = (_SLIST_HEADER *)(a1[74].Alignment - 16 + 16LL * *(unsigned __int16 *)(a2 + 54));
      }
      else
      {
        v10 = a1 + 73;
      }
    }
    ExpInterlockedPushEntrySList(v10, v9);
  }
}
