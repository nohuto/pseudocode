/*
 * XREFs of Feature_3467015483__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsLookupStreamFromCluster
 * Callees:
 *     Feature_3467015483__private_IsEnabledFallback
 */

__int64 Feature_3467015483__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3467015483__private_featureState & 0x10) != 0 )
  {
    return Feature_3467015483__private_featureState & 1;
  }
  else
  {
    return Feature_3467015483__private_IsEnabledFallback((unsigned int)Feature_3467015483__private_featureState, 3);
  }
}
