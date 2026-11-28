/*
 * XREFs of Feature_1015009594__private_IsEnabledDeviceUsageNoInline @ 0x14003F1C0
 * Callers:
 *     NtfsSetupUsnJournal @ 0x140122E08 (NtfsSetupUsnJournal.c)
 *     NtfsValidateUsnPage @ 0x1402160D0 (NtfsValidateUsnPage.c)
 * Callees:
 *     Feature_1015009594__private_IsEnabledFallback @ 0x1400558DC (Feature_1015009594__private_IsEnabledFallback.c)
 */

__int64 Feature_1015009594__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1015009594__private_featureState & 0x10) != 0 )
    return Feature_1015009594__private_featureState & 1;
  else
    return Feature_1015009594__private_IsEnabledFallback((unsigned int)Feature_1015009594__private_featureState, 3LL);
}
