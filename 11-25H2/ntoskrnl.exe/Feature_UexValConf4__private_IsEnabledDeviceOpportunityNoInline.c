/*
 * XREFs of Feature_UexValConf4__private_IsEnabledDeviceOpportunityNoInline
 * Callers:
 *     Feature_UexValConf4_IsEnabledWithReporting
 * Callees:
 *     Feature_UexValConf4__private_IsEnabledFallback
 */

__int64 Feature_UexValConf4__private_IsEnabledDeviceOpportunityNoInline()
{
  if ( (Feature_UexValConf4__private_featureState & 0x20) != 0 )
  {
    return Feature_UexValConf4__private_featureState & 1;
  }
  else
  {
    return Feature_UexValConf4__private_IsEnabledFallback((unsigned int)Feature_UexValConf4__private_featureState, 4);
  }
}
