/*
 * XREFs of Feature_2372814138__private_IsEnabledDeviceUsageNoInline @ 0x1400558A8
 * Callers:
 *     NtfsReadUsnJournal @ 0x1402179B0 (NtfsReadUsnJournal.c)
 * Callees:
 *     Feature_2372814138__private_IsEnabledFallback @ 0x1400558E0 (Feature_2372814138__private_IsEnabledFallback.c)
 */

__int64 Feature_2372814138__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2372814138__private_featureState & 0x10) != 0 )
    return Feature_2372814138__private_featureState & 1;
  else
    return Feature_2372814138__private_IsEnabledFallback((unsigned int)Feature_2372814138__private_featureState, 3LL);
}
