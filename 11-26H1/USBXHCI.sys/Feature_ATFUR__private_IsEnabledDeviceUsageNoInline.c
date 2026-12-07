/*
 * XREFs of Feature_ATFUR__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     Bulk_EP_WasDoorbellRungSinceMappingStart
 *     Command_WdfEvtWatchdogTimerFunction
 *     Control_EP_WasDoorbellRungSinceMappingStart
 *     Controller_CheckHealth
 *     Controller_LogDiagnosticsOnD0Exit
 *     Controller_SetControllerGone
 *     Controller_WdfEvtDeviceD0Exit
 *     Controller_WdfEvtWatchdogTimerFunc
 *     Endpoint_OnCancelSetDequeuePointerCompletion
 *     Endpoint_OnCancelStopCompletion
 *     Endpoint_SM_IsIgnoreContextErrorOnEPStopFlagSet
 *     Endpoint_SM_RequestControllerResetDueToRepeatedStopEndpointFailure
 *     Etw_ControllerRundown
 *     Etw_ReportControllerHealthWithPortInfoWithVelocityDisabled
 *     Interrupter_DeferredWorkProcessor
 *     Isoch_EP_WasDoorbellRungSinceMappingStart
 * Callees:
 *     Feature_ATFUR__private_IsEnabledFallback
 */

__int64 Feature_ATFUR__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ATFUR__private_featureState & 0x10) != 0 )
  {
    return Feature_ATFUR__private_featureState & 1;
  }
  else
  {
    return Feature_ATFUR__private_IsEnabledFallback((unsigned int)Feature_ATFUR__private_featureState, 3);
  }
}
