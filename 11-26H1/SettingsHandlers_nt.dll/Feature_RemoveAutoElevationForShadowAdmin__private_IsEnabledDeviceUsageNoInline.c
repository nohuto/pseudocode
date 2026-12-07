/*
 * XREFs of Feature_RemoveAutoElevationForShadowAdmin__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     LUAGetUACPromptPolicy
 * Callees:
 *     Feature_RemoveAutoElevationForShadowAdmin__private_IsEnabledFallback
 */

__int64 Feature_RemoveAutoElevationForShadowAdmin__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_RemoveAutoElevationForShadowAdmin__private_featureState & 0x10) != 0 )
  {
    return Feature_RemoveAutoElevationForShadowAdmin__private_featureState & 1;
  }
  else
  {
    return Feature_RemoveAutoElevationForShadowAdmin__private_IsEnabledFallback(
             (unsigned int)Feature_RemoveAutoElevationForShadowAdmin__private_featureState,
             3);
  }
}
