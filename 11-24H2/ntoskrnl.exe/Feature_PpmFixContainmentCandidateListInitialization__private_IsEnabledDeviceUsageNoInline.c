/*
 * XREFs of Feature_PpmFixContainmentCandidateListInitialization__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PpmParkCalculateCoreParkingMaskEx
 *     PpmParkComputeUnparkMaskEx
 * Callees:
 *     Feature_PpmFixContainmentCandidateListInitialization__private_IsEnabledFallback
 */

__int64 Feature_PpmFixContainmentCandidateListInitialization__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_PpmFixContainmentCandidateListInitialization__private_featureState & 0x10) != 0 )
  {
    return Feature_PpmFixContainmentCandidateListInitialization__private_featureState & 1;
  }
  else
  {
    return Feature_PpmFixContainmentCandidateListInitialization__private_IsEnabledFallback(
             (unsigned int)Feature_PpmFixContainmentCandidateListInitialization__private_featureState,
             3);
  }
}
