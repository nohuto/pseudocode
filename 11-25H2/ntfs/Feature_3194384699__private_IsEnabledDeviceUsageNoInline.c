/*
 * XREFs of Feature_3194384699__private_IsEnabledDeviceUsageNoInline @ 0x14004C9F8
 * Callers:
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 * Callees:
 *     Feature_3194384699__private_IsEnabledFallback @ 0x14004CA30 (Feature_3194384699__private_IsEnabledFallback.c)
 */

__int64 Feature_3194384699__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3194384699__private_featureState & 0x10) != 0 )
    return Feature_3194384699__private_featureState & 1;
  else
    return Feature_3194384699__private_IsEnabledFallback((unsigned int)Feature_3194384699__private_featureState, 3LL);
}
