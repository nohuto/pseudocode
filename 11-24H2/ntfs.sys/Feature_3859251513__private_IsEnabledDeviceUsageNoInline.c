/*
 * XREFs of Feature_3859251513__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     TxfRollforwardUndo
 *     TxfValidateLogRecord
 * Callees:
 *     Feature_3859251513__private_IsEnabledFallback
 */

__int64 Feature_3859251513__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3859251513__private_featureState & 0x10) != 0 )
  {
    return Feature_3859251513__private_featureState & 1;
  }
  else
  {
    return Feature_3859251513__private_IsEnabledFallback((unsigned int)Feature_3859251513__private_featureState, 3);
  }
}
