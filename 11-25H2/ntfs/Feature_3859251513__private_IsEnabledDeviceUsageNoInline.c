/*
 * XREFs of Feature_3859251513__private_IsEnabledDeviceUsageNoInline @ 0x140052BC0
 * Callers:
 *     TxfRollforwardUndo @ 0x14010E488 (TxfRollforwardUndo.c)
 *     TxfValidateLogRecord @ 0x140264A5C (TxfValidateLogRecord.c)
 * Callees:
 *     Feature_3859251513__private_IsEnabledFallback @ 0x140052BF8 (Feature_3859251513__private_IsEnabledFallback.c)
 */

__int64 Feature_3859251513__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3859251513__private_featureState & 0x10) != 0 )
    return Feature_3859251513__private_featureState & 1;
  else
    return Feature_3859251513__private_IsEnabledFallback((unsigned int)Feature_3859251513__private_featureState, 3LL);
}
