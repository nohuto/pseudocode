/*
 * XREFs of CrmComparisonRoutineBinaryBackoffSearchIndexerNPUUsageHigh
 * Callers:
 *     <none>
 * Callees:
 *     Feature_CRMDrivenIndexerNPUBackoff__private_GetVariant
 *     Feature_CRMDrivenIndexerNPUBackoff__private_IsEnabledDeviceUsageNoInline
 *     wil_details_FeatureStateCache_ReevaluateCachedVariantState
 */

__int64 __fastcall CrmComparisonRoutineBinaryBackoffSearchIndexerNPUUsageHigh(__int64 a1, unsigned int *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax

  v3 = 90;
  if ( (unsigned int)Feature_CRMDrivenIndexerNPUBackoff__private_IsEnabledDeviceUsageNoInline()
    && (unsigned int)Feature_CRMDrivenIndexerNPUBackoff__private_GetVariant(v5, v4, v6) == 1 )
  {
    v9 = Feature_CRMDrivenIndexerNPUBackoff__private_featureState;
    if ( (Feature_CRMDrivenIndexerNPUBackoff__private_featureState & 8) == 0 )
    {
      v9 = wil_details_FeatureStateCache_ReevaluateCachedVariantState(
             v7,
             Feature_CRMDrivenIndexerNPUBackoff__private_featureState,
             v8);
    }
    v10 = HIDWORD(v9);
    if ( (unsigned int)(v10 - 1) <= 0x62 )
    {
      v3 = v10;
    }
  }
  return *a2 < v3 ? 2 : 0;
}
