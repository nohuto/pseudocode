/*
 * XREFs of Feature_2572050746__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?SetGroupedFGBoost@GroupedFGBoostProp@@SAJPEAUtagWND@@KPEAPEAU_EPROCESS@@@Z
 * Callees:
 *     Feature_2572050746__private_IsEnabledFallback
 */

__int64 Feature_2572050746__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2572050746__private_featureState & 0x10) != 0 )
  {
    return Feature_2572050746__private_featureState & 1;
  }
  else
  {
    return Feature_2572050746__private_IsEnabledFallback((unsigned int)Feature_2572050746__private_featureState, 3);
  }
}
