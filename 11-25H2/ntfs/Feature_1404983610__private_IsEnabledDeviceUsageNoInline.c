/*
 * XREFs of Feature_1404983610__private_IsEnabledDeviceUsageNoInline @ 0x14004E3B8
 * Callers:
 *     NtfsDeleteQuotaIndices @ 0x1400E950C (NtfsDeleteQuotaIndices.c)
 * Callees:
 *     Feature_1404983610__private_IsEnabledFallback @ 0x14004E3F0 (Feature_1404983610__private_IsEnabledFallback.c)
 */

__int64 Feature_1404983610__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1404983610__private_featureState & 0x10) != 0 )
    return Feature_1404983610__private_featureState & 1;
  else
    return Feature_1404983610__private_IsEnabledFallback((unsigned int)Feature_1404983610__private_featureState, 3LL);
}
