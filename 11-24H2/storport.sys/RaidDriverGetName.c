/*
 * XREFs of RaidDriverGetName
 * Callers:
 *     InitializeNvmeAdapter
 *     NvmeAdapterRequestDirectComplete
 *     NvmeDumpCreateDumpDriverInfo
 *     NvmeNativeDumpCreateDumpDriverInfo
 *     RaCheckAllMiniportSystemThreadsExit
 *     RaidAdapterCreateDevmapEntry
 *     RaidAdapterCreateDriverInfo
 *     RaidAdapterHwFirmwareActivateIoctl
 *     RaidAdapterSendCryptoOperationSynchronously
 *     RaidAdapterStorageTcgActivateLocking
 *     RaidAdapterStorageTcgAssignLockingObject
 *     RaidAdapterStorageTcgDeassignLockingObject
 *     RaidAdapterStorageTcgEnumerateLockingObjects
 *     RaidAdapterStorageTcgEraseLockingObject
 *     RaidAdapterStorageTcgGetLockingObjectMetadata
 *     RaidAdapterStorageTcgQueryCapability
 *     RaidAdapterStorageTcgResetState
 *     RaidAdapterStorageTcgRevertConfig
 *     RaidAdapterStorageTcgSetLockingObject
 *     RaidAdapterStorageTcgSetLockingObjectAuthKey
 *     RaidAdapterStorageTcgSetLockingObjectMetadata
 *     RaidAdapterStorageTcgSetSpAuthorityKey
 *     RaidCaptureLiveDump
 *     RaidGetTcgProperties
 *     RaidInitializeAdapter
 *     RaidPnPPassToMiniPort
 *     RaidRequestDIrpForAssociatedUnits
 *     RaidUnitAbortSrbCompletion
 *     RaidUnitStorageTcgActivateLocking
 *     RaidUnitStorageTcgAssignLockingObject
 *     RaidUnitStorageTcgDeassignLockingObject
 *     RaidUnitStorageTcgEnumerateLockingObjects
 *     RaidUnitStorageTcgEraseLockingObject
 *     RaidUnitStorageTcgGetLockingObjectMetadata
 *     RaidUnitStorageTcgQueryCapability
 *     RaidUnitStorageTcgResetState
 *     RaidUnitStorageTcgRevertConfig
 *     RaidUnitStorageTcgSetLockingObject
 *     RaidUnitStorageTcgSetLockingObjectAuthKey
 *     RaidUnitStorageTcgSetLockingObjectMetadata
 *     RaidUnitStorageTcgSetSpAuthorityKey
 *     RaProcessStorageEventNotification
 *     RaUnitScsiGetDumpPointersIoctl
 *     StorEtwMiniportLogByteStream
 *     StorEtwMiniportLogError
 *     StorEtwNvmeControllerEvent
 *     StorEtwNvmeMiniportEvent
 *     StorEtwNvmeNamespaceEvent
 *     StorEtwRaidMiniportEvent
 *     StorLogDLRMDripsCallback
 *     StorLogDLRMEffectivePowerModeCallback
 *     StorLogDLRMInitialization
 *     StorLogDLRMSetLinkToDesiredSpeed
 *     StorLogDLRMUpdateLinkInfo
 *     StorLogIdentifyMFNDFailure
 *     StorLogMFNDCapability
 *     StorLogMFNDCCAsyncEvent
 *     StorLogMFNDCCQoSStatisticsInfo
 *     StorLogMFNDChildPFControl
 *     StorLogMFNDNameSpaceRead
 *     StorLogMFNDNameSpaceWrite
 *     StorLogMFNDNSPageMapControl
 *     StorLogMFNDQueryCCQoSStatisticsLog
 *     StorLogMFNDQueryCCQoSStatisticsProperty
 *     StorLogMFNDQueryCCQueuesState
 *     StorLogMFNDQueryChildPFCommandPermission
 *     StorLogMFNDQueryChildPFList
 *     StorLogMFNDQueryChildPFProperty
 *     StorLogMFNDQueryChildPFSettings
 *     StorLogMFNDQueryMigrationQoS
 *     StorLogMFNDQueryNSPageMap
 *     StorLogMFNDQueryOperationInfo
 *     StorLogMFNDReconfigure
 *     StorLogMFNDSetCCQoSStatisticsProperty
 *     StorLogMFNDSetCCQueuesState
 *     StorLogMFNDSetChildPFCommandPermission
 *     StorLogMFNDSetChildPFProperty
 *     StorLogMFNDSetChildPFQoS
 *     StorLogMFNDSetChildPFSettings
 *     StorLogMFNDSetMigrationQoS
 *     StorLogMFNDSetOperationInfo
 *     StorLogNVMeErrorInfo
 *     StorLogNVMeErrorRecoveryInfo
 *     StorLogRegisterMFNDInterface
 *     StorpLogPhysicalTopologyInfo
 *     StorpMarkDeviceFailed
 *     StorPortNotification
 *     StorpTelemetrySendAdapterDlrmStatistics
 *     StorReset
 *     TcglibEalLogCommand
 *     TcglibEalLogCommandStatus
 *     TcglibEalLogError
 *     TcglibEalLogInfo
 * Callees:
 *     <none>
 */

__int16 __fastcall RaidDriverGetName(__int64 a1, __int64 a2)
{
  _WORD *v2; // r8
  __int16 v4; // ax
  __int16 result; // ax
  unsigned int v6; // eax
  unsigned int v7; // edx
  _WORD *v8; // r9

  v2 = *(_WORD **)(a1 + 48);
  if ( v2 )
  {
    v6 = *(unsigned __int16 *)(a1 + 40);
    if ( (_WORD)v6 )
    {
      v7 = v6 >> 1;
      while ( v7 )
      {
        v8 = &v2[--v7];
        if ( *v8 == 92 )
        {
          if ( v8 )
          {
            v2 = v8 + 1;
          }
          break;
        }
      }
    }
  }
  v4 = *(_WORD *)(a1 + 40) + *(_WORD *)(a1 + 48) - (_WORD)v2;
  *(_WORD *)a2 = v4;
  result = v4 + 2;
  *(_WORD *)(a2 + 2) = result;
  *(_QWORD *)(a2 + 8) = v2;
  return result;
}
