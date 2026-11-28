/*
 * XREFs of Feature_3698743610__private_IsEnabledDeviceUsageNoInline @ 0x14003F6AC
 * Callers:
 *     NtfsDeleteEa @ 0x1402440AC (NtfsDeleteEa.c)
 * Callees:
 *     Feature_3698743610__private_IsEnabledFallback @ 0x14003F6E4 (Feature_3698743610__private_IsEnabledFallback.c)
 */

__int64 Feature_3698743610__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3698743610__private_featureState & 0x10) != 0 )
    return Feature_3698743610__private_featureState & 1;
  else
    return Feature_3698743610__private_IsEnabledFallback((unsigned int)Feature_3698743610__private_featureState, 3LL);
}
