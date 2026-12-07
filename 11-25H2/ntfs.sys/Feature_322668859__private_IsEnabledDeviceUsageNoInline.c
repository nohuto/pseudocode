/*
 * XREFs of Feature_322668859__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsAddAttributeAllocation
 * Callees:
 *     Feature_322668859__private_IsEnabledFallback
 */

__int64 Feature_322668859__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_322668859__private_featureState & 0x10) != 0 )
  {
    return Feature_322668859__private_featureState & 1;
  }
  else
  {
    return Feature_322668859__private_IsEnabledFallback((unsigned int)Feature_322668859__private_featureState, 3);
  }
}
