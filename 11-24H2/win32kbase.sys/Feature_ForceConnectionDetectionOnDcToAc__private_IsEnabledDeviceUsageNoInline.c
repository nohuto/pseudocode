/*
 * XREFs of Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     DrvSetDisplayConfig
 *     InitVideo
 *     xxxVideoPortCalloutThread
 * Callees:
 *     Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledFallback
 */

__int64 Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ForceConnectionDetectionOnDcToAc__private_featureState & 0x10) != 0 )
  {
    return Feature_ForceConnectionDetectionOnDcToAc__private_featureState & 1;
  }
  else
  {
    return Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledFallback(
             (unsigned int)Feature_ForceConnectionDetectionOnDcToAc__private_featureState,
             3);
  }
}
