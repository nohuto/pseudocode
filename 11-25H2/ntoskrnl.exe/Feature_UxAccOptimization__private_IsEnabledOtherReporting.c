/*
 * XREFs of Feature_UxAccOptimization__private_IsEnabledOtherReporting
 * Callers:
 *     Feature_UxAccOptimization_IsEnabledWithReporting
 * Callees:
 *     Feature_UxAccOptimization__private_IsEnabledFallback
 *     wil_details_FeatureReporting_ReportUsageToService
 */

__int64 __fastcall Feature_UxAccOptimization__private_IsEnabledOtherReporting(int a1)
{
  char v1; // bl

  v1 = Feature_UxAccOptimization__private_featureState;
  if ( (Feature_UxAccOptimization__private_featureState & 2) == 0 )
  {
    return Feature_UxAccOptimization__private_IsEnabledFallback(
             (unsigned int)Feature_UxAccOptimization__private_featureState,
             a1);
  }
  wil_details_FeatureReporting_ReportUsageToService(
    (__int64)&Feature_UxAccOptimization__private_descriptor,
    Feature_UxAccOptimization__private_featureState,
    a1,
    1LL);
  return v1 & 1;
}
