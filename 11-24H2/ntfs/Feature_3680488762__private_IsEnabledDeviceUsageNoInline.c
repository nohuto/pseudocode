/*
 * XREFs of Feature_3680488762__private_IsEnabledDeviceUsageNoInline @ 0x14003F4EC
 * Callers:
 *     NtfsCommonSetEa @ 0x1402ABE70 (NtfsCommonSetEa.c)
 * Callees:
 *     Feature_3680488762__private_IsEnabledFallback @ 0x14003F524 (Feature_3680488762__private_IsEnabledFallback.c)
 */

__int64 Feature_3680488762__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3680488762__private_featureState & 0x10) != 0 )
    return Feature_3680488762__private_featureState & 1;
  else
    return Feature_3680488762__private_IsEnabledFallback((unsigned int)Feature_3680488762__private_featureState, 3LL);
}
