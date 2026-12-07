/*
 * XREFs of Feature_UxExpTest3__private_IsEnabledDeviceOpportunityNoInline
 * Callers:
 *     Feature_UxExpTest3_IsEnabledWithReporting
 * Callees:
 *     Feature_UxExpTest3__private_IsEnabledFallback
 */

__int64 Feature_UxExpTest3__private_IsEnabledDeviceOpportunityNoInline()
{
  if ( (Feature_UxExpTest3__private_featureState & 0x20) != 0 )
  {
    return Feature_UxExpTest3__private_featureState & 1;
  }
  else
  {
    return Feature_UxExpTest3__private_IsEnabledFallback((unsigned int)Feature_UxExpTest3__private_featureState, 4);
  }
}
