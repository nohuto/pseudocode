/*
 * XREFs of Feature_1656725818__private_IsEnabledDeviceUsageNoInline @ 0x1400529C4
 * Callers:
 *     TxfValidateLogRecord @ 0x140264B3C (TxfValidateLogRecord.c)
 * Callees:
 *     Feature_1656725818__private_IsEnabledFallback @ 0x1400529FC (Feature_1656725818__private_IsEnabledFallback.c)
 */

__int64 Feature_1656725818__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1656725818__private_featureState & 0x10) != 0 )
    return Feature_1656725818__private_featureState & 1;
  else
    return Feature_1656725818__private_IsEnabledFallback((unsigned int)Feature_1656725818__private_featureState, 3LL);
}
