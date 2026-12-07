/*
 * XREFs of Feature_4282891576__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsClearAndVerifyQuotaIndex
 *     NtfsDeleteUnusedIds
 *     NtfsSaveQuotaFlags
 *     NtfsVerifyOwnerIndex
 * Callees:
 *     Feature_4282891576__private_IsEnabledFallback
 */

__int64 Feature_4282891576__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4282891576__private_featureState & 0x10) != 0 )
  {
    return Feature_4282891576__private_featureState & 1;
  }
  else
  {
    return Feature_4282891576__private_IsEnabledFallback((unsigned int)Feature_4282891576__private_featureState, 3);
  }
}
