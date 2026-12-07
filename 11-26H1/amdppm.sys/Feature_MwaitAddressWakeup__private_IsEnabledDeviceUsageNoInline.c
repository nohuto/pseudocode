/*
 * XREFs of Feature_MwaitAddressWakeup__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     DecodeMWaitIdleState
 * Callees:
 *     Feature_MwaitAddressWakeup__private_IsEnabledFallback
 */

__int64 Feature_MwaitAddressWakeup__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_MwaitAddressWakeup__private_featureState & 0x10) != 0 )
  {
    return Feature_MwaitAddressWakeup__private_featureState & 1;
  }
  else
  {
    return Feature_MwaitAddressWakeup__private_IsEnabledFallback(
             (unsigned int)Feature_MwaitAddressWakeup__private_featureState,
             3);
  }
}
