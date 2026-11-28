/*
 * XREFs of Feature_3506585915__private_IsEnabledDeviceUsageNoInline @ 0x140052BBC
 * Callers:
 *     TxfValidateLogRecord @ 0x140264B3C (TxfValidateLogRecord.c)
 * Callees:
 *     Feature_3506585915__private_IsEnabledFallback @ 0x140052BF4 (Feature_3506585915__private_IsEnabledFallback.c)
 */

__int64 Feature_3506585915__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3506585915__private_featureState & 0x10) != 0 )
    return Feature_3506585915__private_featureState & 1;
  else
    return Feature_3506585915__private_IsEnabledFallback((unsigned int)Feature_3506585915__private_featureState, 3LL);
}
