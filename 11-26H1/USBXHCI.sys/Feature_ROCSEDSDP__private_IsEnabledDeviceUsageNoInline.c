/*
 * XREFs of Feature_ROCSEDSDP__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     Endpoint_OnCancelSetDequeuePointerCompletion
 *     Endpoint_SM_IsSetDequePointerReissueCountLimitReached
 *     ESM_CheckingIfStopEndpointCommandShouldBeDelayed
 *     ESM_UpdatingTransferRingDequeuePointers
 *     Etw_ControllerRundown
 *     Etw_ReportControllerHealthWithPortInfo
 *     Etw_ReportControllerHealthWithPortInfoWithVelocityDisabled
 * Callees:
 *     Feature_ROCSEDSDP__private_IsEnabledFallback
 */

__int64 Feature_ROCSEDSDP__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ROCSEDSDP__private_featureState & 0x10) != 0 )
  {
    return Feature_ROCSEDSDP__private_featureState & 1;
  }
  else
  {
    return Feature_ROCSEDSDP__private_IsEnabledFallback(Feature_ROCSEDSDP__private_featureState, 3);
  }
}
