/*
 * XREFs of Feature_2179086651__private_IsEnabledDeviceUsageNoInline @ 0x14004F34C
 * Callers:
 *     NtfsVerifyAttributeRecord @ 0x1402B1420 (NtfsVerifyAttributeRecord.c)
 * Callees:
 *     Feature_2179086651__private_IsEnabledFallback @ 0x14004F384 (Feature_2179086651__private_IsEnabledFallback.c)
 */

__int64 Feature_2179086651__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2179086651__private_featureState & 0x10) != 0 )
    return Feature_2179086651__private_featureState & 1;
  else
    return Feature_2179086651__private_IsEnabledFallback((unsigned int)Feature_2179086651__private_featureState, 3LL);
}
