/*
 * XREFs of PsGetProcessId
 * Callers:
 *     EtwpEnableGuid
 *     EtwpNotifyGuid
 *     EtwpObjectHandleRundown
 *     EtwpUpdateProcessTracingCallback
 *     EtwQueryPerformanceTraceInformation
 *     EtwTraceSystemTimeChange
 *     EtwTraceWorkingSetInSwapStoreFail
 *     EtwTraceWorkingSetSwap
 *     MiForceCrashForInvalidAccess
 *     MiLogHotPatchManagement
 *     MiLogHotPatchOperation
 *     MiLogHotPatchOperationStatus
 *     MiLogHotPatchPagesLocked
 *     MiLogHotPatchRundown
 *     PopEtAggregateKeyCopyFromProcess
 *     PsOpenProcess
 *     PspPostFreezeOperationWorker
 *     PspProcessDelete
 *     PspProcessQosChangeNotificationWorker
 *     sub_14090B720
 *     TtmpCloseQueueHandle
 *     TtmpCloseTerminalHandle
 *     TtmpOpenQueueHandle
 *     TtmpOpenTerminalHandle
 *     VmpLogAccessFault
 *     VmpLogAccessFaultRange
 *     VmpLogCreateDeleteMemoryRange
 *     VmpLogCreateMemoryProcess
 *     VmpLogFaultResolveFailure
 *     VmpLogPin
 *     VmpLogSplitMergeMemoryRange
 *     VmpTracingEnabledCallback
 *     WheaTerminateProcess
 * Callees:
 *     <none>
 */

HANDLE __stdcall PsGetProcessId(PEPROCESS Process)
{
  return Process[1].Header.WaitListHead.Flink;
}
