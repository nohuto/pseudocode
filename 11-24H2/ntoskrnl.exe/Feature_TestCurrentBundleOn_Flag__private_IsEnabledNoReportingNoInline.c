/*
 * XREFs of Feature_TestCurrentBundleOn_Flag__private_IsEnabledNoReportingNoInline
 * Callers:
 *     CmFcDebugUpdateSystemInfo
 * Callees:
 *     Feature_TestCurrentBundleOn_Flag__private_IsEnabledFallback
 */

__int64 Feature_TestCurrentBundleOn_Flag__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_TestCurrentBundleOn_Flag__private_featureState & 2) != 0 )
  {
    return Feature_TestCurrentBundleOn_Flag__private_featureState & 1;
  }
  else
  {
    return Feature_TestCurrentBundleOn_Flag__private_IsEnabledFallback(
             (unsigned int)Feature_TestCurrentBundleOn_Flag__private_featureState,
             0);
  }
}
