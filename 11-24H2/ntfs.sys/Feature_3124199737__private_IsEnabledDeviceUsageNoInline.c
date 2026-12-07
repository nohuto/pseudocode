/*
 * XREFs of Feature_3124199737__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsReadCorruptLogHeaderUnit
 * Callees:
 *     Feature_3124199737__private_IsEnabledFallback
 */

__int64 Feature_3124199737__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3124199737__private_featureState & 0x10) != 0 )
  {
    return Feature_3124199737__private_featureState & 1;
  }
  else
  {
    return Feature_3124199737__private_IsEnabledFallback((unsigned int)Feature_3124199737__private_featureState, 3);
  }
}
