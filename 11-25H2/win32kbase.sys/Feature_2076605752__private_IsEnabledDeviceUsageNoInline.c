/*
 * XREFs of Feature_2076605752__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     RIMFreeSpecificDevWorker
 * Callees:
 *     Feature_2076605752__private_IsEnabledFallback
 */

__int64 Feature_2076605752__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2076605752__private_featureState & 0x10) != 0 )
  {
    return Feature_2076605752__private_featureState & 1;
  }
  else
  {
    return Feature_2076605752__private_IsEnabledFallback((unsigned int)Feature_2076605752__private_featureState, 3);
  }
}
