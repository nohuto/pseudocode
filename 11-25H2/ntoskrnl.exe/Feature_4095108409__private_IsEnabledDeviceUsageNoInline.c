/*
 * XREFs of Feature_4095108409__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     SdbpOpenDatabaseInMemory
 *     SdbpValidateAndApplyCompatFlags
 * Callees:
 *     Feature_4095108409__private_IsEnabledFallback
 */

__int64 Feature_4095108409__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4095108409__private_featureState & 0x10) != 0 )
  {
    return Feature_4095108409__private_featureState & 1;
  }
  else
  {
    return Feature_4095108409__private_IsEnabledFallback((unsigned int)Feature_4095108409__private_featureState, 3LL);
  }
}
