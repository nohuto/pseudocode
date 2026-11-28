/*
 * XREFs of Feature_3528882490__private_IsEnabledDeviceUsageNoInline @ 0x140045844
 * Callers:
 *     NtfsCommonCreate @ 0x1401B6BD0 (NtfsCommonCreate.c)
 * Callees:
 *     Feature_3528882490__private_IsEnabledFallback @ 0x14004587C (Feature_3528882490__private_IsEnabledFallback.c)
 */

__int64 Feature_3528882490__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3528882490__private_featureState & 0x10) != 0 )
    return Feature_3528882490__private_featureState & 1;
  else
    return Feature_3528882490__private_IsEnabledFallback((unsigned int)Feature_3528882490__private_featureState, 3LL);
}
