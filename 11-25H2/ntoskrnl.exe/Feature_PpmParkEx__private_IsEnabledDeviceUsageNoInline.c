/*
 * XREFs of Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     KiComputeHeteroSet
 *     PpmCheckComputeHeteroResponse
 *     PpmEventAffinityMask
 *     PpmEventHgsCoresUnparkedCount
 *     PpmEventInitialize
 *     PpmEventParkNodeRestriction
 *     PpmEventStaticPolicyRundown
 *     PpmEventTraceControlCallback
 *     PpmEventTraceHeteroDistributeUtility
 *     PpmEventTraceMultiClassHeteroResponseUpdate
 *     PpmHeteroDistributeUtility
 *     PpmHeteroHgsCalculateContainmentCount
 *     PpmHeteroHgsRegisterContainmentGroups
 *     PpmIdleInitializeConcurrency
 *     PpmParkApplyForcedMask
 *     PpmParkApplyPolicy
 *     PpmParkCalculateCoreParkingMask
 *     PpmParkCalculateUnparkCount
 *     PpmParkClearForcedMask
 *     PpmParkComputeDiff
 *     PpmParkDistributeAllUtility
 *     PpmParkEvaluateRestriction
 *     PpmParkGetParkNode
 *     PpmParkInitialize
 *     PpmParkParkingAvailable
 *     PpmParkRecordNodeStatistics
 *     PpmParkRegisterParking
 *     PpmParkUpdateConcurrencyTracking
 *     PpmPerfRecordMostActiveWorkloadClass
 * Callees:
 *     Feature_PpmParkEx__private_IsEnabledFallback
 */

__int64 Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_PpmParkEx__private_featureState & 0x10) != 0 )
  {
    return Feature_PpmParkEx__private_featureState & 1;
  }
  else
  {
    return Feature_PpmParkEx__private_IsEnabledFallback((unsigned int)Feature_PpmParkEx__private_featureState, 3LL);
  }
}
