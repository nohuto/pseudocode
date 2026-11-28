/*
 * XREFs of Feature_4140285241__private_IsEnabledDeviceUsageNoInline @ 0x14004E4B4
 * Callers:
 *     NtfsUpdateQuotaDefaults @ 0x1400EC0FC (NtfsUpdateQuotaDefaults.c)
 * Callees:
 *     Feature_4140285241__private_IsEnabledFallback @ 0x14004E4EC (Feature_4140285241__private_IsEnabledFallback.c)
 */

__int64 Feature_4140285241__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4140285241__private_featureState & 0x10) != 0 )
    return Feature_4140285241__private_featureState & 1;
  else
    return Feature_4140285241__private_IsEnabledFallback((unsigned int)Feature_4140285241__private_featureState, 3LL);
}
