/*
 * XREFs of Feature_PpmParkEx__private_IsEnabledNoReportingNoInline
 * Callers:
 *     KeGetTopologySiblingAffinityForProcessor
 *     KeGetTopologySiblingGroupAffinityForProcessor
 *     KeInitSystem
 *     KiComputeTopologyConstants
 *     KiComputeTopologyConstantsAmd
 *     KiComputeTopologyConstantsIntelCompatible
 *     KiConfigureInitialNodes
 *     KiInitializeTopologyStructures
 *     KiSetFeatureBits
 *     PpmHeteroHgsCpuSupportedForContainment
 *     PpmHeteroHgsDetectContainmentPresence
 * Callees:
 *     Feature_PpmParkEx__private_IsEnabledFallback
 */

__int64 Feature_PpmParkEx__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_PpmParkEx__private_featureState & 2) != 0 )
  {
    return Feature_PpmParkEx__private_featureState & 1;
  }
  else
  {
    return Feature_PpmParkEx__private_IsEnabledFallback((unsigned int)Feature_PpmParkEx__private_featureState, 0LL);
  }
}
