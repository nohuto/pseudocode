/*
 * XREFs of Feature_1691339065__private_IsEnabledDeviceUsageNoInline @ 0x14004C9F4
 * Callers:
 *     NtfsIsBootSectorNtfs @ 0x140285628 (NtfsIsBootSectorNtfs.c)
 * Callees:
 *     Feature_1691339065__private_IsEnabledFallback @ 0x14004CA2C (Feature_1691339065__private_IsEnabledFallback.c)
 */

__int64 Feature_1691339065__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1691339065__private_featureState & 0x10) != 0 )
    return Feature_1691339065__private_featureState & 1;
  else
    return Feature_1691339065__private_IsEnabledFallback((unsigned int)Feature_1691339065__private_featureState, 3LL);
}
