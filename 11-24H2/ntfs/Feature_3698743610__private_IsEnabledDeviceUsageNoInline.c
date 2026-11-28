/*
 * XREFs of Feature_3698743610__private_IsEnabledDeviceUsageNoInline @ 0x14003F700
 * Callers:
 *     NtfsDeleteEa @ 0x14024418C (NtfsDeleteEa.c)
 * Callees:
 *     Feature_3698743610__private_IsEnabledFallback @ 0x14003F738 (Feature_3698743610__private_IsEnabledFallback.c)
 */

__int64 Feature_3698743610__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3698743610__private_featureState & 0x10) != 0 )
    return Feature_3698743610__private_featureState & 1;
  else
    return Feature_3698743610__private_IsEnabledFallback((unsigned int)Feature_3698743610__private_featureState, 3LL);
}
