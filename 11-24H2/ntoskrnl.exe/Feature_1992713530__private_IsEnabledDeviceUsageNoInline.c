/*
 * XREFs of Feature_1992713530__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     MiNotifyUserOfLostData
 * Callees:
 *     Feature_1992713530__private_IsEnabledFallback
 */

__int64 Feature_1992713530__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1992713530__private_featureState & 0x10) != 0 )
  {
    return Feature_1992713530__private_featureState & 1;
  }
  else
  {
    return Feature_1992713530__private_IsEnabledFallback((unsigned int)Feature_1992713530__private_featureState, 3);
  }
}
