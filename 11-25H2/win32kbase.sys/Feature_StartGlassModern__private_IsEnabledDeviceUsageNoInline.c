/*
 * XREFs of Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     DestroyProcessInfo
 *     xxxCreateThreadInfo
 *     xxxInitProcessInfo
 * Callees:
 *     Feature_StartGlassModern__private_IsEnabledFallback
 */

__int64 Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_StartGlassModern__private_featureState & 0x10) != 0 )
  {
    return Feature_StartGlassModern__private_featureState & 1;
  }
  else
  {
    return Feature_StartGlassModern__private_IsEnabledFallback(
             (unsigned int)Feature_StartGlassModern__private_featureState,
             3);
  }
}
