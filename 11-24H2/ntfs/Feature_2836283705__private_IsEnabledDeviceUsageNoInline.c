/*
 * XREFs of Feature_2836283705__private_IsEnabledDeviceUsageNoInline @ 0x140052AC0
 * Callers:
 *     TxfValidateLogRecord @ 0x140264B3C (TxfValidateLogRecord.c)
 * Callees:
 *     Feature_2836283705__private_IsEnabledFallback @ 0x140052AF8 (Feature_2836283705__private_IsEnabledFallback.c)
 */

__int64 Feature_2836283705__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2836283705__private_featureState & 0x10) != 0 )
    return Feature_2836283705__private_featureState & 1;
  else
    return Feature_2836283705__private_IsEnabledFallback((unsigned int)Feature_2836283705__private_featureState, 3LL);
}
