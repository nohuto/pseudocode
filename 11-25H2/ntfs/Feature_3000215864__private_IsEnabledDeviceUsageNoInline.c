/*
 * XREFs of Feature_3000215864__private_IsEnabledDeviceUsageNoInline @ 0x140052AC4
 * Callers:
 *     TxfValidateLogRecord @ 0x140264A5C (TxfValidateLogRecord.c)
 * Callees:
 *     Feature_3000215864__private_IsEnabledFallback @ 0x140052AFC (Feature_3000215864__private_IsEnabledFallback.c)
 */

__int64 Feature_3000215864__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3000215864__private_featureState & 0x10) != 0 )
    return Feature_3000215864__private_featureState & 1;
  else
    return Feature_3000215864__private_IsEnabledFallback((unsigned int)Feature_3000215864__private_featureState, 3LL);
}
