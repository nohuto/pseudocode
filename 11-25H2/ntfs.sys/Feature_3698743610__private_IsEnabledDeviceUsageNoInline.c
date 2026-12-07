/*
 * XREFs of Feature_3698743610__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsDeleteEa
 * Callees:
 *     Feature_3698743610__private_IsEnabledFallback
 */

__int64 Feature_3698743610__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3698743610__private_featureState & 0x10) != 0 )
  {
    return Feature_3698743610__private_featureState & 1;
  }
  else
  {
    return Feature_3698743610__private_IsEnabledFallback((unsigned int)Feature_3698743610__private_featureState, 3);
  }
}
