/*
 * XREFs of Feature_4282891576__private_IsEnabledDeviceUsageNoInline @ 0x14004E558
 * Callers:
 *     NtfsClearAndVerifyQuotaIndex @ 0x1400E8DA0 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteUnusedIds @ 0x1400E9A70 (NtfsDeleteUnusedIds.c)
 *     NtfsSaveQuotaFlags @ 0x1400EBD98 (NtfsSaveQuotaFlags.c)
 *     NtfsVerifyOwnerIndex @ 0x1400EC484 (NtfsVerifyOwnerIndex.c)
 * Callees:
 *     Feature_4282891576__private_IsEnabledFallback @ 0x14004E590 (Feature_4282891576__private_IsEnabledFallback.c)
 */

__int64 Feature_4282891576__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4282891576__private_featureState & 0x10) != 0 )
    return Feature_4282891576__private_featureState & 1;
  else
    return Feature_4282891576__private_IsEnabledFallback((unsigned int)Feature_4282891576__private_featureState, 3LL);
}
