/*
 * XREFs of PsGetProcessServerSilo
 * Callers:
 *     CmpCheckOpenAccessOnKeyBody
 *     CmpDoParseKey
 *     DbgkFlushErrorPort
 *     DbgkpSendErrorMessage
 *     DbgkRegisterErrorPort
 *     EtwpEnableGuid
 *     EtwpLogProcessPerfCtrs
 *     EtwpProcessEnumCallback
 *     EtwpTrackGuidEntryRegistrations
 *     EtwpWriteAppStateChangeSummary
 *     EtwpWriteProcessEvent
 *     EtwTraceThread
 *     MmMapApiSetView
 *     NtCreateUserProcess
 *     NtSetInformationProcess
 *     NtSetInformationThread
 *     ObClearProcessDeviceMap
 *     ObCloseHandleTableEntry
 *     ObpDecrementHandleCount
 *     ObpIncrementHandleCountEx
 *     ObpLookupObjectName
 *     ObpReferenceCurrentDeviceMap
 *     ObQueryDeviceMapInformation
 *     PerfInfoLogVirtualAlloc
 *     PerfInfoLogVirtualFree
 *     PspEstimateNewProcessServerSilo
 *     PspExitLastThread
 *     PspExitThread
 *     PspMapSiloSharedDataView
 *     PspSetupUserProcessAddressSpace
 *     PspTerminateAllThreads
 *     PspTerminateThreadByPointer
 *     PspValidateJobAssignmentSiloPolicy
 *     SepRmLsaConnectRequest
 * Callees:
 *     <none>
 */

__int64 __fastcall PsGetProcessServerSilo(__int64 a1)
{
  return *(_QWORD *)(a1 + 1520);
}
