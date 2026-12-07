/*
 * XREFs of ESM_AddEsmEvent
 * Callers:
 *     Bulk_EP_ProcessExpectedEventTRBs
 *     Bulk_EP_StopMapping
 *     Bulk_ProcessTransferEventWithED1
 *     Bulk_ProcessTransferEventWithHaltedCompletion
 *     Control_EP_ProcessExpectedEventTRBs
 *     Control_EP_StopMapping
 *     Control_ProcessTransferEventWithED0
 *     Control_ProcessTransferEventWithED1
 *     Control_WdfEvtRequestCancel
 *     Control_WdfEvtTimerForTransferTimeout
 *     Controller_InternalReset
 *     DeviceSlot_ControllerResetPostReset
 *     Endpoint_ClearStallTransferCompletion
 *     Endpoint_ControlEndpointResetCompletion
 *     Endpoint_ControlEndpointResetSetDequeuePointerCompletion
 *     Endpoint_EndpointStaticStreamsDisableCompletion
 *     Endpoint_EndpointStaticStreamsEnableCompletion
 *     Endpoint_OnCancelEndpointConfigure
 *     Endpoint_OnCancelEndpointConfigureCompletion
 *     Endpoint_OnCancelEndpointConfigureCompletion_EpDropped
 *     Endpoint_OnCancelSetDequeuePointerCompletion
 *     Endpoint_OnCancelStopCompletion
 *     Endpoint_OnResetEndpointConfigure
 *     Endpoint_OnResetEndpointConfigureCompletion
 *     Endpoint_OnResetEndpointConfigureCompletion_EpDropped
 *     Endpoint_OnResetEndpointResetCompletion
 *     Endpoint_OnResetSetDequeuePointerCompletion
 *     Endpoint_SM_UpdateTransferRingDequeuePointers
 *     Endpoint_StreamsOnResetSetDequeuePointerComplete
 *     Endpoint_TransferEventHandler
 *     Endpoint_UcxEvtEndpointReset
 *     Endpoint_WdfEvtStateMachineTimer
 *     Isoch_EP_ProcessExpectedEventTRBs
 *     Isoch_ProcessTransferEventWithED0
 *     Isoch_ProcessTransferEventWithED1
 *     Isoch_ProcessTransferRingEmptyEvent
 *     Isoch_WdfEvtRequestCancel
 *     TR_TransfersReclaimed
 *     UsbDevice_ControllerGone
 * Callees:
 *     ESM_AddEvent
 */

void __fastcall ESM_AddEsmEvent(__int64 a1, int a2)
{
  ESM_AddEvent((KSPIN_LOCK *)(a1 + 320), a2);
}
