/*
 * XREFs of Feature_TouchpadBoostedPans__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     _SetPrecisionTouchPadConfiguration
 *     TryUpdatePTPConfigFromRegistry
 * Callees:
 *     Feature_TouchpadBoostedPans__private_IsEnabledFallback
 */

__int64 Feature_TouchpadBoostedPans__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_TouchpadBoostedPans__private_featureState & 0x10) != 0 )
  {
    return Feature_TouchpadBoostedPans__private_featureState & 1;
  }
  else
  {
    return Feature_TouchpadBoostedPans__private_IsEnabledFallback(
             (unsigned int)Feature_TouchpadBoostedPans__private_featureState,
             3);
  }
}
