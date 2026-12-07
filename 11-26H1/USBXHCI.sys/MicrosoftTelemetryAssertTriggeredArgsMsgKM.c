/*
 * XREFs of MicrosoftTelemetryAssertTriggeredArgsMsgKM
 * Callers:
 *     Bulk_EP_WasDoorbellRungSinceMappingStart
 *     Bulk_ProcessTransferEventWithED1
 *     Command_ProcessUnknownTRBTypeOnEventRing
 *     Command_WdfEvtWatchdogTimerFunction
 *     Control_EP_WasDoorbellRungSinceMappingStart
 *     Control_ProcessTransferEventWithED1
 *     Controller_AttemptControllerPnpReenumeration
 *     Controller_AttemptPowerOnSequenceDuringRecovery
 *     Controller_LogDiagnosticsOnD0Entry
 *     Controller_LogDiagnosticsOnD0Exit
 *     Controller_LogRestoreTimeout
 *     Controller_SetControllerGone
 *     Controller_SetRunStopBitDuringRecovery
 *     Controller_UpdateControllerPnpReenumerationAttemptedOnD0Entry
 *     Controller_WdfEvtDeviceD0Entry
 *     Endpoint_OnCancelSetDequeuePointerCompletion
 *     Endpoint_OnCancelStopCompletion
 *     Endpoint_SM_IsIgnoreContextErrorOnEPStopFlagSet
 *     Endpoint_SM_IsSetDequePointerReissueCountLimitReached
 *     Endpoint_TransferEventHandler
 *     Interrupter_DeferredWorkProcessor
 *     Interrupter_PrepareInterrupter
 *     Isoch_EP_WasDoorbellRungSinceMappingStart
 *     Isoch_ProcessTransferEventWithED1
 *     Register_ControllerStop
 *     Register_IsVendorMmioOffsetAccessible
 *     Register_ParseCapabilityRegister
 *     Register_PrepareHardware
 *     RootHub_DetectAndAcknowledgePortResume
 *     RootHub_HandlePortStatusChangeEvent
 *     XilCoreCommonBuffer_AcquireBuffer
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker
 */

void __fastcall MicrosoftTelemetryAssertTriggeredArgsMsgKM(_BYTE *a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  unsigned __int64 retaddr; // [rsp+38h] [rbp+0h]

  MicrosoftTelemetryAssertTriggeredWorker(retaddr, 1, a1, a2, a3, a4);
}
