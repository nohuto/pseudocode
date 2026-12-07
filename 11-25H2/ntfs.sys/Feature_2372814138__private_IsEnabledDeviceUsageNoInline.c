/*
 * XREFs of Feature_2372814138__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsReadUsnJournal
 * Callees:
 *     Feature_2372814138__private_IsEnabledFallback
 */

__int64 Feature_2372814138__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2372814138__private_featureState & 0x10) != 0 )
  {
    return Feature_2372814138__private_featureState & 1;
  }
  else
  {
    return Feature_2372814138__private_IsEnabledFallback((unsigned int)Feature_2372814138__private_featureState, 3);
  }
}
