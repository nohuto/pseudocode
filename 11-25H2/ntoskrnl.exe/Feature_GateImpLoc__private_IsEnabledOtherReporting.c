/*
 * XREFs of Feature_GateImpLoc__private_IsEnabledOtherReporting
 * Callers:
 *     Feature_GateImpLoc_IsEnabledWithReporting
 * Callees:
 *     Feature_GateImpLoc__private_IsEnabledFallback
 *     wil_details_FeatureReporting_ReportUsageToService
 */

__int64 __fastcall Feature_GateImpLoc__private_IsEnabledOtherReporting(int a1)
{
  char v1; // bl

  v1 = Feature_GateImpLoc__private_featureState;
  if ( (Feature_GateImpLoc__private_featureState & 2) == 0 )
  {
    return Feature_GateImpLoc__private_IsEnabledFallback((unsigned int)Feature_GateImpLoc__private_featureState, a1);
  }
  wil_details_FeatureReporting_ReportUsageToService(
    (__int64)&Feature_GateImpLoc__private_descriptor,
    Feature_GateImpLoc__private_featureState,
    a1,
    1LL);
  return v1 & 1;
}
