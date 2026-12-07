/*
 * XREFs of Feature_2836283705__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     TxfValidateLogRecord
 * Callees:
 *     Feature_2836283705__private_IsEnabledFallback
 */

__int64 Feature_2836283705__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2836283705__private_featureState & 0x10) != 0 )
  {
    return Feature_2836283705__private_featureState & 1;
  }
  else
  {
    return Feature_2836283705__private_IsEnabledFallback((unsigned int)Feature_2836283705__private_featureState, 3);
  }
}
