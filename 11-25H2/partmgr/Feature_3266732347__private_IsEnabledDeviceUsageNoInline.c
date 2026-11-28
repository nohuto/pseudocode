/*
 * XREFs of Feature_3266732347__private_IsEnabledDeviceUsageNoInline @ 0x14001088C
 * Callers:
 *     ?Initialize@SC_DISK@@UEAAJXZ @ 0x1400064A0 (-Initialize@SC_DISK@@UEAAJXZ.c)
 * Callees:
 *     Feature_3266732347__private_IsEnabledFallback @ 0x1400108C4 (Feature_3266732347__private_IsEnabledFallback.c)
 */

__int64 Feature_3266732347__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3266732347__private_featureState & 0x10) != 0 )
    return Feature_3266732347__private_featureState & 1;
  else
    return Feature_3266732347__private_IsEnabledFallback((unsigned int)Feature_3266732347__private_featureState, 3LL);
}
