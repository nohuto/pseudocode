/*
 * XREFs of Feature_ACRODERRRAF__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     Controller_WdfEvtDeviceD0Entry
 * Callees:
 *     Feature_ACRODERRRAF__private_IsEnabledFallback
 */

__int64 Feature_ACRODERRRAF__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ACRODERRRAF__private_featureState & 0x10) != 0 )
  {
    return Feature_ACRODERRRAF__private_featureState & 1;
  }
  else
  {
    return Feature_ACRODERRRAF__private_IsEnabledFallback((unsigned int)Feature_ACRODERRRAF__private_featureState, 3);
  }
}
