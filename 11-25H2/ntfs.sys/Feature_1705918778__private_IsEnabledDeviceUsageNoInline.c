/*
 * XREFs of Feature_1705918778__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsCommonSetEa
 * Callees:
 *     Feature_1705918778__private_IsEnabledFallback
 */

__int64 Feature_1705918778__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1705918778__private_featureState & 0x10) != 0 )
  {
    return Feature_1705918778__private_featureState & 1;
  }
  else
  {
    return Feature_1705918778__private_IsEnabledFallback((unsigned int)Feature_1705918778__private_featureState, 3);
  }
}
