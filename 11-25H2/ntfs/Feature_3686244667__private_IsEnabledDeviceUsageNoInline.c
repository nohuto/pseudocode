/*
 * XREFs of Feature_3686244667__private_IsEnabledDeviceUsageNoInline @ 0x14003F5B0
 * Callers:
 *     TxfValidateLogRecord @ 0x140264A5C (TxfValidateLogRecord.c)
 * Callees:
 *     Feature_3686244667__private_IsEnabledFallback @ 0x14003F5E8 (Feature_3686244667__private_IsEnabledFallback.c)
 */

__int64 Feature_3686244667__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3686244667__private_featureState & 0x10) != 0 )
    return Feature_3686244667__private_featureState & 1;
  else
    return Feature_3686244667__private_IsEnabledFallback((unsigned int)Feature_3686244667__private_featureState, 3LL);
}
