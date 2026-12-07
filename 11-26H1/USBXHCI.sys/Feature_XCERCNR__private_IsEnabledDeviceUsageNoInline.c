/*
 * XREFs of Feature_XCERCNR__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     Endpoint_UcxEvtEndpointReset
 *     UsbDevice_ControllerGone
 * Callees:
 *     Feature_XCERCNR__private_IsEnabledFallback
 */

__int64 Feature_XCERCNR__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_XCERCNR__private_featureState & 0x10) != 0 )
  {
    return Feature_XCERCNR__private_featureState & 1;
  }
  else
  {
    return Feature_XCERCNR__private_IsEnabledFallback((unsigned int)Feature_XCERCNR__private_featureState, 3);
  }
}
