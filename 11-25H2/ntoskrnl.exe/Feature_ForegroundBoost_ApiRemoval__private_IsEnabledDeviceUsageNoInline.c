/*
 * XREFs of Feature_ForegroundBoost_ApiRemoval__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     Feature_ForegroundBoost_ApiRemoval__private_IsEnabledFallback
 */

__int64 Feature_ForegroundBoost_ApiRemoval__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ForegroundBoost_ApiRemoval__private_featureState & 0x10) != 0 )
  {
    return Feature_ForegroundBoost_ApiRemoval__private_featureState & 1;
  }
  else
  {
    return Feature_ForegroundBoost_ApiRemoval__private_IsEnabledFallback(
             (unsigned int)Feature_ForegroundBoost_ApiRemoval__private_featureState,
             3);
  }
}
