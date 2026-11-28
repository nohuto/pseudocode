/*
 * XREFs of Feature_765099320__private_IsEnabledDeviceUsageNoInline @ 0x140052C14
 * Callers:
 *     TxfValidateLogRecord @ 0x140264A5C (TxfValidateLogRecord.c)
 * Callees:
 *     Feature_765099320__private_IsEnabledFallback @ 0x140052C4C (Feature_765099320__private_IsEnabledFallback.c)
 */

__int64 Feature_765099320__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_765099320__private_featureState & 0x10) != 0 )
    return Feature_765099320__private_featureState & 1;
  else
    return Feature_765099320__private_IsEnabledFallback((unsigned int)Feature_765099320__private_featureState, 3LL);
}
