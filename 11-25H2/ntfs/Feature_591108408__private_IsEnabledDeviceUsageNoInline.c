/*
 * XREFs of Feature_591108408__private_IsEnabledDeviceUsageNoInline @ 0x14003F348
 * Callers:
 *     NtfsMarkUserLimit @ 0x1400EA610 (NtfsMarkUserLimit.c)
 *     NtfsUpdateFileQuota @ 0x14020760C (NtfsUpdateFileQuota.c)
 * Callees:
 *     Feature_591108408__private_IsEnabledFallback @ 0x14003F594 (Feature_591108408__private_IsEnabledFallback.c)
 */

__int64 Feature_591108408__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_591108408__private_featureState & 0x10) != 0 )
    return Feature_591108408__private_featureState & 1;
  else
    return Feature_591108408__private_IsEnabledFallback((unsigned int)Feature_591108408__private_featureState, 3LL);
}
