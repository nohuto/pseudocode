/*
 * XREFs of Feature_PackagedComElevationSupport_v2__private_IsEnabledNoReportingNoInline
 * Callers:
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z
 * Callees:
 *     Feature_PackagedComElevationSupport_v2__private_IsEnabledFallback
 */

__int64 Feature_PackagedComElevationSupport_v2__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_PackagedComElevationSupport_v2__private_featureState & 2) != 0 )
  {
    return Feature_PackagedComElevationSupport_v2__private_featureState & 1;
  }
  else
  {
    return Feature_PackagedComElevationSupport_v2__private_IsEnabledFallback(
             (unsigned int)Feature_PackagedComElevationSupport_v2__private_featureState,
             0);
  }
}
