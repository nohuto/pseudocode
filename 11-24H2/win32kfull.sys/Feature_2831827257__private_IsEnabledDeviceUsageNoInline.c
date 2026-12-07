/*
 * XREFs of Feature_2831827257__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtGdiEudcLoadUnloadLink
 * Callees:
 *     Feature_2831827257__private_IsEnabledFallback
 */

__int64 Feature_2831827257__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2831827257__private_featureState & 0x10) != 0 )
  {
    return Feature_2831827257__private_featureState & 1;
  }
  else
  {
    return Feature_2831827257__private_IsEnabledFallback((unsigned int)Feature_2831827257__private_featureState, 3);
  }
}
