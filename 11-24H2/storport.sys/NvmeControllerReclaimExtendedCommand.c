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

void __fastcall NvmeControllerReclaimExtendedCommand(_SLIST_HEADER *a1, _IRP *a2)
{
  int v4; // edi
  unsigned __int64 Alignment; // rbx
  __int64 v6; // rsi
  KIRQL v7; // r15
  __int64 v8; // r8
  unsigned int *p_Flags; // rdx
  _SLIST_HEADER *v10; // rcx

  if ( a2 )
  {
    if ( *(_QWORD *)(*(_QWORD *)&a2->Type + 4176LL) )
    {
      v4 = *(_DWORD *)(*(_QWORD *)&a2->Type + 4256LL);
      Alignment = a1[8].Alignment;
      v6 = *(_QWORD *)(*(_QWORD *)&a2->Type + 4176LL);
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
      *(_QWORD *)(*(_QWORD *)&a2->Type + 4176LL) = 0LL;
    }
    if ( (*(_DWORD *)(*(_QWORD *)&a2->Type + 4256LL) & 0x8000) == 0 || IsNvmeExtendedCommandCompleted((__int64)a2) )
    {
      memset_0(*(void **)&a2->Type, 0, 0x10B0uLL);
      a2->IoStatus.Status &= ~1u;
      p_Flags = &a2->Flags;
      v10 = a1 + 71;
    }
    else
    {
      a2->IoStatus.Status |= 2u;
      p_Flags = &a2->Flags;
      if ( HIWORD(a2->IoStatus.Pointer) )
      {
        v10 = (_SLIST_HEADER *)(a1[74].Alignment - 16 + 16LL * HIWORD(a2->IoStatus.Pointer));
      }
      else
      {
        v10 = a1 + 73;
      }
    }
    ExpInterlockedPushEntrySList(v10, (PSLIST_ENTRY)p_Flags);
  }
}
