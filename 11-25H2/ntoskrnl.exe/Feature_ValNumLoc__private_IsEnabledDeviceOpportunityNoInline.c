/*
 * XREFs of Feature_ValNumLoc__private_IsEnabledDeviceOpportunityNoInline
 * Callers:
 *     Feature_ValNumLoc_IsEnabledWithReporting
 * Callees:
 *     Feature_ValNumLoc__private_IsEnabledFallback
 */

__int64 Feature_ValNumLoc__private_IsEnabledDeviceOpportunityNoInline()
{
  if ( (Feature_ValNumLoc__private_featureState & 0x20) != 0 )
  {
    return Feature_ValNumLoc__private_featureState & 1;
  }
  else
  {
    return Feature_ValNumLoc__private_IsEnabledFallback((unsigned int)Feature_ValNumLoc__private_featureState, 4);
  }
}
