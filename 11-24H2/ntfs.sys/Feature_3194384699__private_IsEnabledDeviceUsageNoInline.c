/*
 * XREFs of Feature_3194384699__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsMountVolume
 * Callees:
 *     Feature_3194384699__private_IsEnabledFallback
 */

__int64 Feature_3194384699__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3194384699__private_featureState & 0x10) != 0 )
  {
    return Feature_3194384699__private_featureState & 1;
  }
  else
  {
    return Feature_3194384699__private_IsEnabledFallback((unsigned int)Feature_3194384699__private_featureState, 3);
  }
}
