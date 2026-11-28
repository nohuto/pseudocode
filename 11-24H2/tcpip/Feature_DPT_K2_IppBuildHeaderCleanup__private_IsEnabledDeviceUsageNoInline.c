/*
 * XREFs of Feature_DPT_K2_IppBuildHeaderCleanup__private_IsEnabledDeviceUsageNoInline @ 0x14013D8B4
 * Callers:
 *     IppPacketizeDatagramsForHeaderBuild @ 0x140001010 (IppPacketizeDatagramsForHeaderBuild.c)
 *     IppBuildNextHeader @ 0x14014068C (IppBuildNextHeader.c)
 * Callees:
 *     Feature_DPT_K2_IppBuildHeaderCleanup__private_IsEnabledFallback @ 0x14013D8EC (Feature_DPT_K2_IppBuildHeaderCleanup__private_IsEnabledFallback.c)
 */

__int64 Feature_DPT_K2_IppBuildHeaderCleanup__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DPT_K2_IppBuildHeaderCleanup__private_featureState & 0x10) != 0 )
    return Feature_DPT_K2_IppBuildHeaderCleanup__private_featureState & 1;
  else
    return Feature_DPT_K2_IppBuildHeaderCleanup__private_IsEnabledFallback(
             (unsigned int)Feature_DPT_K2_IppBuildHeaderCleanup__private_featureState,
             3LL);
}
