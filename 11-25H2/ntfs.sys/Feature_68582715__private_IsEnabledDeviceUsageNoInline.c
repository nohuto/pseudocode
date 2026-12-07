/*
 * XREFs of Feature_68582715__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsCalculateVcbStorageReserveFields
 * Callees:
 *     Feature_68582715__private_IsEnabledFallback
 */

__int64 Feature_68582715__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_68582715__private_featureState & 0x10) != 0 )
  {
    return Feature_68582715__private_featureState & 1;
  }
  else
  {
    return Feature_68582715__private_IsEnabledFallback((unsigned int)Feature_68582715__private_featureState, 3);
  }
}
