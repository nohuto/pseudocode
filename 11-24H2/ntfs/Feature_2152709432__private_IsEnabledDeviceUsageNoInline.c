/*
 * XREFs of Feature_2152709432__private_IsEnabledDeviceUsageNoInline @ 0x14003F754
 * Callers:
 *     NtfsCommonSetEa @ 0x1402ABE70 (NtfsCommonSetEa.c)
 * Callees:
 *     Feature_2152709432__private_IsEnabledFallback @ 0x14003F78C (Feature_2152709432__private_IsEnabledFallback.c)
 */

__int64 Feature_2152709432__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2152709432__private_featureState & 0x10) != 0 )
    return Feature_2152709432__private_featureState & 1;
  else
    return Feature_2152709432__private_IsEnabledFallback((unsigned int)Feature_2152709432__private_featureState, 3LL);
}
