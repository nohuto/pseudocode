/*
 * XREFs of Feature_UxAccOptimization__private_IsEnabledNoReportingNoInline
 * Callers:
 *     CmFcDebugUpdateSystemInfo
 *     Feature_UxAccOptimization_IsEnabledWithReporting
 * Callees:
 *     Feature_UxAccOptimization__private_IsEnabledFallback
 */

__int64 Feature_UxAccOptimization__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_UxAccOptimization__private_featureState & 2) != 0 )
  {
    return Feature_UxAccOptimization__private_featureState & 1;
  }
  else
  {
    return Feature_UxAccOptimization__private_IsEnabledFallback(
             (unsigned int)Feature_UxAccOptimization__private_featureState,
             0);
  }
}
