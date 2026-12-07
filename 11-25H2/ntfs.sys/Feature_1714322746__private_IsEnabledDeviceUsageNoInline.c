/*
 * XREFs of Feature_1714322746__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     TxfCreateTxfVscb
 * Callees:
 *     Feature_1714322746__private_IsEnabledFallback
 */

__int64 Feature_1714322746__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1714322746__private_featureState & 0x10) != 0 )
  {
    return Feature_1714322746__private_featureState & 1;
  }
  else
  {
    return Feature_1714322746__private_IsEnabledFallback((unsigned int)Feature_1714322746__private_featureState, 3);
  }
}
