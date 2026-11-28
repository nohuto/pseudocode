/*
 * XREFs of Feature_1280294203__private_IsEnabledDeviceUsageNoInline @ 0x14003F604
 * Callers:
 *     NtfsDeleteEa @ 0x1402440AC (NtfsDeleteEa.c)
 * Callees:
 *     Feature_1280294203__private_IsEnabledFallback @ 0x14003F63C (Feature_1280294203__private_IsEnabledFallback.c)
 */

__int64 Feature_1280294203__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1280294203__private_featureState & 0x10) != 0 )
    return Feature_1280294203__private_featureState & 1;
  else
    return Feature_1280294203__private_IsEnabledFallback((unsigned int)Feature_1280294203__private_featureState, 3LL);
}
