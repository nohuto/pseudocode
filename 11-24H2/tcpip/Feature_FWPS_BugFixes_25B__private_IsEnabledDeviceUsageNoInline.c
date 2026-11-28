/*
 * XREFs of Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline @ 0x14015F264
 * Callers:
 *     WfpAlepTokenInformationCleanup @ 0x1400414E0 (WfpAlepTokenInformationCleanup.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1400CA108 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleAcquireTokenInformation @ 0x1400CC3C8 (WfpAleAcquireTokenInformation.c)
 *     AleInitMasterHashTable @ 0x14015F15C (AleInitMasterHashTable.c)
 *     AleShutdownMasterHashTable @ 0x14015F20C (AleShutdownMasterHashTable.c)
 *     WfpAleGetMyUserLuid @ 0x14016931C (WfpAleGetMyUserLuid.c)
 * Callees:
 *     Feature_FWPS_BugFixes_25B__private_IsEnabledFallback @ 0x14015F29C (Feature_FWPS_BugFixes_25B__private_IsEnabledFallback.c)
 */

__int64 Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_FWPS_BugFixes_25B__private_featureState & 0x10) != 0 )
    return Feature_FWPS_BugFixes_25B__private_featureState & 1;
  else
    return Feature_FWPS_BugFixes_25B__private_IsEnabledFallback(
             (unsigned int)Feature_FWPS_BugFixes_25B__private_featureState,
             3LL);
}
