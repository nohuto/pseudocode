/*
 * XREFs of Feature_3669643576__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?xxxGetWorkAreasFromShell@@YA_NXZ
 *     SfnSHELLSYNCDISPLAYCHANGED
 * Callees:
 *     Feature_3669643576__private_IsEnabledFallback
 */

__int64 Feature_3669643576__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3669643576__private_featureState & 0x10) != 0 )
  {
    return Feature_3669643576__private_featureState & 1;
  }
  else
  {
    return Feature_3669643576__private_IsEnabledFallback((unsigned int)Feature_3669643576__private_featureState, 3);
  }
}
