/*
 * XREFs of Feature_AccGateVal__private_IsEnabledDeviceOpportunityNoInline
 * Callers:
 *     Feature_AccGateVal_IsEnabledWithReporting
 * Callees:
 *     Feature_AccGateVal__private_IsEnabledFallback
 */

__int64 Feature_AccGateVal__private_IsEnabledDeviceOpportunityNoInline()
{
  if ( (Feature_AccGateVal__private_featureState & 0x20) != 0 )
  {
    return Feature_AccGateVal__private_featureState & 1;
  }
  else
  {
    return Feature_AccGateVal__private_IsEnabledFallback((unsigned int)Feature_AccGateVal__private_featureState, 4);
  }
}
