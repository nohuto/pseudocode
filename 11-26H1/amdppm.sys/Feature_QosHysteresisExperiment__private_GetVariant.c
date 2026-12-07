/*
 * XREFs of Feature_QosHysteresisExperiment__private_GetVariant
 * Callers:
 *     GetCppcRequestMsrPerfControlHandler
 * Callees:
 *     wil_details_FeatureReporting_ReportVariantUsageToService
 *     wil_details_FeatureStateCache_ReevaluateCachedVariantState
 */

__int64 __fastcall Feature_QosHysteresisExperiment__private_GetVariant(__int64 a1, __int64 a2, __int64 a3)
{
  signed __int64 v3; // rbx

  v3 = Feature_QosHysteresisExperiment__private_featureState;
  if ( (Feature_QosHysteresisExperiment__private_featureState & 8) == 0 )
  {
    v3 = wil_details_FeatureStateCache_ReevaluateCachedVariantState(
           a1,
           Feature_QosHysteresisExperiment__private_featureState,
           a3);
  }
  wil_details_FeatureReporting_ReportVariantUsageToService(a1, v3);
  return ((unsigned int)v3 >> 12) & 0x3F;
}
