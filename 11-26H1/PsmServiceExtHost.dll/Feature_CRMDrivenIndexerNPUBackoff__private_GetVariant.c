/*
 * XREFs of Feature_CRMDrivenIndexerNPUBackoff__private_GetVariant
 * Callers:
 *     CrmComparisonRoutineBinaryBackoffSearchIndexerNPUUsageHigh
 * Callees:
 *     wil_details_FeatureReporting_ReportVariantUsageToService
 *     wil_details_FeatureStateCache_ReevaluateCachedVariantState
 */

__int64 __fastcall Feature_CRMDrivenIndexerNPUBackoff__private_GetVariant(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx

  v3 = Feature_CRMDrivenIndexerNPUBackoff__private_featureState;
  if ( (Feature_CRMDrivenIndexerNPUBackoff__private_featureState & 8) == 0 )
  {
    v3 = wil_details_FeatureStateCache_ReevaluateCachedVariantState(
           a1,
           Feature_CRMDrivenIndexerNPUBackoff__private_featureState,
           a3);
  }
  wil_details_FeatureReporting_ReportVariantUsageToService(a1, v3);
  return (v3 >> 12) & 0x3F;
}
