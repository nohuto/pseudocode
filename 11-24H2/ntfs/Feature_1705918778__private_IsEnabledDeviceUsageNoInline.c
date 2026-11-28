/*
 * XREFs of Feature_1705918778__private_IsEnabledDeviceUsageNoInline @ 0x140047F40
 * Callers:
 *     NtfsCommonSetEa @ 0x1402ABE70 (NtfsCommonSetEa.c)
 * Callees:
 *     Feature_1705918778__private_IsEnabledFallback @ 0x140047F78 (Feature_1705918778__private_IsEnabledFallback.c)
 */

__int64 Feature_1705918778__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1705918778__private_featureState & 0x10) != 0 )
    return Feature_1705918778__private_featureState & 1;
  else
    return Feature_1705918778__private_IsEnabledFallback((unsigned int)Feature_1705918778__private_featureState, 3LL);
}
