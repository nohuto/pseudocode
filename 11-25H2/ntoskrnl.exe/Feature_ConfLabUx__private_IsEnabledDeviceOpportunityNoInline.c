/*
 * XREFs of Feature_ConfLabUx__private_IsEnabledDeviceOpportunityNoInline
 * Callers:
 *     Feature_ConfLabUx_IsEnabledWithReporting
 * Callees:
 *     Feature_ConfLabUx__private_IsEnabledFallback
 */

__int64 Feature_ConfLabUx__private_IsEnabledDeviceOpportunityNoInline()
{
  if ( (Feature_ConfLabUx__private_featureState & 0x20) != 0 )
  {
    return Feature_ConfLabUx__private_featureState & 1;
  }
  else
  {
    return Feature_ConfLabUx__private_IsEnabledFallback((unsigned int)Feature_ConfLabUx__private_featureState, 4);
  }
}
