/*
 * XREFs of Feature_PpmDynamicHintAdjust__private_IsEnabledNoReportingNoInline
 * Callers:
 *     PpmEstimateIdleDuration
 *     PpmIdleSelectStates
 * Callees:
 *     Feature_PpmDynamicHintAdjust__private_IsEnabledFallback
 */

__int64 Feature_PpmDynamicHintAdjust__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_PpmDynamicHintAdjust__private_featureState & 2) != 0 )
  {
    return Feature_PpmDynamicHintAdjust__private_featureState & 1;
  }
  else
  {
    return Feature_PpmDynamicHintAdjust__private_IsEnabledFallback(
             (unsigned int)Feature_PpmDynamicHintAdjust__private_featureState,
             0);
  }
}
