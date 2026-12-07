/*
 * XREFs of IoAddTriageDumpDataBlock
 * Callers:
 *     HvlpInitializeHvCrashdumpPhase2
 *     InitBootProcessor
 *     IoAcquireKsrPersistentMemoryEx
 *     IoAssignResources
 *     IoDisconnectInterrupt
 *     IoGetDeviceInstanceName
 *     IoGetDeviceInterfaces
 *     IoGetDevicePropertyData
 *     IoGetDmaAdapter
 *     IoInvalidateDeviceRelations
 *     IoInvalidateDeviceState
 *     IoMapKsrPersistentMemoryEx
 *     IopAddBugcheckDirectedTransitionTriageData
 *     IopAddBugcheckPnpWatchdogTriageData
 *     IopAddBugcheckPowerTriageData
 *     IopAddBugcheckTriageCompletionQueue
 *     IopAddBugcheckTriageDataFromParameters
 *     IopAddBugcheckTriageDevice
 *     IopAddBugcheckTriageDeviceNode
 *     IopAddBugcheckTriageIrp
 *     IopAddBugcheckTriagePowerIrps
 *     IopAddBugcheckTriagePowerIrpWorkers
 *     IopAddBugcheckTriageThread
 *     IopAddBugcheckTriageUnicodeString
 *     IopAddBugcheckTriageWorkQueue
 *     IopCheckDeviceAndDriver
 *     IopCheckVpbMounted
 *     IopConnectInterrupt
 *     IopDecrementDeviceObjectRef
 *     IopDecrementDeviceObjectRefCount
 *     IopDestroyDeviceNode
 *     IopIncrementDeviceObjectRefCount
 *     IopIncrementVpbRefCount
 *     IopMarkDeviceToBeReset
 *     IopQueueDeviceResetEvent
 *     IopQueueInvalidateBusRelationsRequest
 *     IopUpdateMinidumpContext
 *     IoQueryKsrPersistentMemorySizeEx
 *     IoReportResourceForDetection
 *     IoReportResourceUsage
 *     IoReportTargetDeviceChange
 *     IoReportTargetDeviceChangeAsynchronous
 *     IoRequestDeviceEjectEx
 *     IoRequestDeviceRemovalForReset
 *     IoReserveKsrPersistentMemoryEx
 *     IoSetDevicePropertyData
 *     IoSteerInterrupt
 *     KeBugCheck2
 *     KiCollectFullProcessName
 *     KiCollectTriageDumpDataBlocks
 *     KiIntSteerCallbackRecordTriageCallback
 *     KiMarkBugCheckRegions
 *     KiRecordRecoveryFailure
 *     KiSaveCurrentEtwTraceBuffer
 *     MiAddTriageDumpPtes
 *     MmSnapTriageDumpInformation
 *     PiDmaGuardProcessPostRemove
 *     PiDmaGuardProcessPreStart
 *     PiDmaGuardProcessUpdateConsoleLockStateAction
 *     PiGetDmaAdapterFromBusInterface
 *     PiIommuGetInterface
 *     PipDmaGuardBlockAddDevice
 *     PipDmgInitializeIommuExtension
 *     PipDmgRequestRestartOnBlockedDevice
 *     PipDmgRequestUpdateConsoleLockState
 *     PipEnumerateCompleted
 *     PipGetDeviceObjectLocation
 *     PipGetPersistentMemory
 *     PiPnpRtlPdoRaiseNtPlugPlayPropertyChangeEvent
 *     PipProcessEnumeratedChildDevice
 *     PiProcessDeviceResetAction
 *     PiProcessNewDeviceNode
 *     PiProcessRequeryDeviceState
 *     PiQueryPowerRelations
 *     PnpNotifyDriverCallback
 *     PnpProcessRelation
 *     PnpReplacePartitionUnit
 *     PnpSaveGlobalsToMinidump
 *     PnpSurpriseRemoveLockedDeviceNode
 *     PnpWatchdogBugcheck
 *     PoInitSystem
 *     PopEndMirroring
 *     PopGracefulShutdown
 *     PopInternalAddToDumpFile
 *     PopInternalSaveStackToDumpFile
 *     PopIrpWatchdogBugcheck
 *     PopRequestWrite
 *     PopWriteHiberPages
 *     sub_14051DD38
 *     WheapAddToDumpFile
 * Callees:
 *     IopAddTriageDumpDataBlock
 *     KeAddTriageDumpDataBlock
 */

char __fastcall IoAddTriageDumpDataBlock(__int64 MaxDataSize, PVOID Address)
{
  ULONG v2; // esi
  unsigned int v3; // edi
  char v4; // bl
  SIZE_T v5; // r9
  unsigned int v7[2]; // [rsp+30h] [rbp-18h] BYREF
  void *v8; // [rsp+38h] [rbp-10h]

  v7[0] = IopNumTriageDumpDataBlocks;
  v2 = MaxDataSize;
  v3 = (unsigned int)Address;
  v7[1] = 256;
  v8 = &IopTriageDumpDataBlocks;
  v4 = IopAddTriageDumpDataBlock(1u, (__int64)v7, v7, MaxDataSize, (unsigned int)Address);
  IopNumTriageDumpDataBlocks = v7[0];
  if ( IopTriageDumpDataArray )
  {
    KeAddTriageDumpDataBlock(IopTriageDumpDataArray, v2, (PVOID)v3, v5);
  }
  return v4;
}
