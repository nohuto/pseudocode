/*
 * XREFs of Feature_FixFUAIssueForPerformance__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     DllInitialize
 * Callees:
 *     Feature_FixFUAIssueForPerformance__private_IsEnabledFallback
 */

__int64 Feature_FixFUAIssueForPerformance__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_FixFUAIssueForPerformance__private_featureState & 0x10) != 0 )
  {
    return Feature_FixFUAIssueForPerformance__private_featureState & 1;
  }
  else
  {
    return Feature_FixFUAIssueForPerformance__private_IsEnabledFallback(
             (unsigned int)Feature_FixFUAIssueForPerformance__private_featureState,
             3);
  }
}
