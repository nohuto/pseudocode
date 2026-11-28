/*
 * XREFs of Feature_322668859__private_IsEnabledDeviceUsageNoInline @ 0x14003F2A0
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x140233190 (NtfsAddAttributeAllocation.c)
 * Callees:
 *     Feature_322668859__private_IsEnabledFallback @ 0x1400439B0 (Feature_322668859__private_IsEnabledFallback.c)
 */

__int64 Feature_322668859__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_322668859__private_featureState & 0x10) != 0 )
    return Feature_322668859__private_featureState & 1;
  else
    return Feature_322668859__private_IsEnabledFallback((unsigned int)Feature_322668859__private_featureState, 3LL);
}
