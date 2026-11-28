/*
 * XREFs of Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline @ 0x14015F044
 * Callers:
 *     WfpAlepTokenInformationCleanup @ 0x1400414E0 (WfpAlepTokenInformationCleanup.c)
 *     WfpAleAcquireTokenInformation @ 0x1400CAE68 (WfpAleAcquireTokenInformation.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1400E1D78 (WfpAleAcquireTokenInformationFromToken.c)
 *     AleInitMasterHashTable @ 0x14015EF3C (AleInitMasterHashTable.c)
 *     AleShutdownMasterHashTable @ 0x14015EFEC (AleShutdownMasterHashTable.c)
 *     WfpAleGetMyUserLuid @ 0x14016910C (WfpAleGetMyUserLuid.c)
 * Callees:
 *     Feature_FWPS_BugFixes_25B__private_IsEnabledFallback @ 0x14015F07C (Feature_FWPS_BugFixes_25B__private_IsEnabledFallback.c)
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
