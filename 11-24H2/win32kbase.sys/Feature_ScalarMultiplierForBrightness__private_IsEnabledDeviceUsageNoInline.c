/*
 * XREFs of Feature_ScalarMultiplierForBrightness__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?DrvDisplayConfigGetDeviceInfoInternal@@YAJPEAUDISPLAYCONFIG_DEVICE_INFO_HEADER@@_N@Z
 *     ?GetGetterTypeSize@DispConfigTypes@@YAKW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 * Callees:
 *     Feature_ScalarMultiplierForBrightness__private_IsEnabledFallback
 */

__int64 Feature_ScalarMultiplierForBrightness__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ScalarMultiplierForBrightness__private_featureState & 0x10) != 0 )
  {
    return Feature_ScalarMultiplierForBrightness__private_featureState & 1;
  }
  else
  {
    return Feature_ScalarMultiplierForBrightness__private_IsEnabledFallback(
             (unsigned int)Feature_ScalarMultiplierForBrightness__private_featureState,
             3);
  }
}
