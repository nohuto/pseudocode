/*
 * XREFs of Feature_3000215864__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     TxfValidateLogRecord
 * Callees:
 *     Feature_3000215864__private_IsEnabledFallback
 */

__int64 Feature_3000215864__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3000215864__private_featureState & 0x10) != 0 )
  {
    return Feature_3000215864__private_featureState & 1;
  }
  else
  {
    return Feature_3000215864__private_IsEnabledFallback((unsigned int)Feature_3000215864__private_featureState, 3);
  }
}
