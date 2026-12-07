/*
 * XREFs of Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     AleInitMasterHashTable
 *     AleShutdownMasterHashTable
 *     WfpAleAcquireTokenInformation
 *     WfpAleAcquireTokenInformationFromToken
 *     WfpAleGetMyUserLuid
 *     WfpAlepTokenInformationCleanup
 * Callees:
 *     Feature_FWPS_BugFixes_25B__private_IsEnabledFallback
 */

__int64 Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_FWPS_BugFixes_25B__private_featureState & 0x10) != 0 )
  {
    return Feature_FWPS_BugFixes_25B__private_featureState & 1;
  }
  else
  {
    return Feature_FWPS_BugFixes_25B__private_IsEnabledFallback(
             (unsigned int)Feature_FWPS_BugFixes_25B__private_featureState,
             3);
  }
}
