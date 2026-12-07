/*
 * XREFs of Feature_Wesp_AccessControl__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     SepAddTokenOriginClaim
 * Callees:
 *     Feature_Wesp_AccessControl__private_IsEnabledFallback
 */

__int64 Feature_Wesp_AccessControl__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Wesp_AccessControl__private_featureState & 0x10) != 0 )
  {
    return Feature_Wesp_AccessControl__private_featureState & 1;
  }
  else
  {
    return Feature_Wesp_AccessControl__private_IsEnabledFallback(
             (unsigned int)Feature_Wesp_AccessControl__private_featureState,
             3);
  }
}
