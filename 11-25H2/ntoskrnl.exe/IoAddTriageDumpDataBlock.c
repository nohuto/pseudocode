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
 *     IopAddBugcheckPnpTriageData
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
 *     IopAddMinidumpPrcbForWatchdogViolation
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
 *     IopUpdateMinidumpContextForWatchdogViolation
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
 *     sub_14051BCF8
 *     WheapAddToDumpFile
 * Callees:
 *     IopAddTriageDumpDataBlock
 *     IopAddTriageDumpDataBlockToArray
 */

char __fastcall IoAddTriageDumpDataBlock(__int64 MaxDataSize, PVOID Address)
{
  unsigned int v2; // edi
  ULONG v3; // esi
  char v4; // al
  char v5; // bl
  __int64 v6; // r8
  SIZE_T v7; // r9
  unsigned int v9[2]; // [rsp+30h] [rbp-18h] BYREF
  void *v10; // [rsp+38h] [rbp-10h]

  v9[0] = IopNumTriageDumpDataBlocks;
  v2 = (unsigned int)Address;
  v3 = MaxDataSize;
  v9[1] = 256;
  v10 = &IopTriageDumpDataBlocks;
  v4 = IopAddTriageDumpDataBlock(1u, (__int64)v9, v9, MaxDataSize, (unsigned int)Address);
  IopNumTriageDumpDataBlocks = v9[0];
  v5 = v4;
  IopAddTriageDumpDataBlockToArray(v3, (PVOID)v2, v6, v7);
  return v5;
}
