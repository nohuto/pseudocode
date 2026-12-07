/*
 * XREFs of Feature_FixPerformanceIssueWithTRIM__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     DllInitialize
 * Callees:
 *     Feature_FixPerformanceIssueWithTRIM__private_IsEnabledFallback
 */

__int64 Feature_FixPerformanceIssueWithTRIM__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_FixPerformanceIssueWithTRIM__private_featureState & 0x10) != 0 )
  {
    return Feature_FixPerformanceIssueWithTRIM__private_featureState & 1;
  }
  else
  {
    return Feature_FixPerformanceIssueWithTRIM__private_IsEnabledFallback(
             (unsigned int)Feature_FixPerformanceIssueWithTRIM__private_featureState,
             3);
  }
}
