/*
 * XREFs of Feature_765099320__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     TxfValidateLogRecord
 * Callees:
 *     Feature_765099320__private_IsEnabledFallback
 */

__int64 Feature_765099320__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_765099320__private_featureState & 0x10) != 0 )
  {
    return Feature_765099320__private_featureState & 1;
  }
  else
  {
    return Feature_765099320__private_IsEnabledFallback((unsigned int)Feature_765099320__private_featureState, 3);
  }
}
