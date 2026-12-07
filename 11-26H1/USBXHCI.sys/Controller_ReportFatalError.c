/*
 * XREFs of Controller_ReportFatalError
 * Callers:
 *     Bulk_ProcessTransferEventWithED1
 *     Bulk_ValidateED0TrbPointerOnMismatch
 *     Command_HandleCommandCompletionEvent
 *     Command_HandleCommandRingStoppedEvent
 *     Command_WdfEvtWatchdogTimerFunction
 *     Control_ProcessTransferEventWithED1
 *     Control_ValidateED0TrbPointerOnMismatch
 *     Control_WdfEvtIoDefault
 *     Controller_CheckHealth
 *     Controller_EvtIoInternalDeviceControl
 *     Controller_LowerAndTrackIrql
 *     Controller_PopulateDeviceFlagsFromKse
 *     Controller_RaiseAndTrackIrql
 *     Controller_SetControllerGone
 *     Controller_WdfEvtDeviceD0Exit
 *     Controller_WdfEvtWatchdogTimerFunc
 *     Endpoint_ControlEndpointResetCompletion
 *     Endpoint_ControlEndpointResetSetDequeuePointerCompletion
 *     Endpoint_OnCancelEndpointConfigure
 *     Endpoint_OnCancelEndpointConfigureCompletion
 *     Endpoint_OnCancelEndpointConfigureCompletion_EpDropped
 *     Endpoint_OnCancelSetDequeuePointerCompletion
 *     Endpoint_OnCancelStopCompletion
 *     Endpoint_OnResetEndpointConfigureCompletion
 *     Endpoint_OnResetEndpointConfigureCompletion_EpDropped
 *     Endpoint_OnResetEndpointResetCompletion
 *     Endpoint_OnResetSetDequeuePointerCompletion
 *     Endpoint_SM_RequestControllerResetDueToRepeatedStopEndpointFailure
 *     Endpoint_TransferEventHandler
 *     Interrupter_DeferredWorkProcessor
 *     IoControl_WdfEvtIoDeviceControl
 *     Isoch_ProcessTransferEventWithED1
 *     RootHub_UcxEvtClearPortFeature
 *     RootHub_WdfEvtTimerPortOperationRecoveryTimerDpc
 *     UsbDevice_DeviceResetCompletion
 *     UsbDevice_DisableCompletion
 *     UsbDevice_EnableCompletion
 *     UsbDevice_EndpointsConfigureCompletion
 *     UsbDevice_QueueConfigureEndpointEvent
 *     UsbDevice_SetAddressCompletion
 * Callees:
 *     Controller_ReportFatalErrorEx
 */

void __fastcall Controller_ReportFatalError(
        __int64 a1,
        unsigned int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  Controller_ReportFatalErrorEx(a1, a2, a3, a4, 0LL, a5, a6, a7);
}
