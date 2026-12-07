/*
 * XREFs of wil_details_FeatureStateCache_GetCachedVariantState
 * Callers:
 *     Feature_AdaptiveHibernateEnhancements__private_GetVariant
 *     Feature_AntiStarvationReadyPeriodVariable__private_GetVariant
 *     Feature_AntiStarvationScanPeriodVariable__private_GetVariant
 *     Feature_AntiStarvationThreadBoostCountVariable__private_GetVariant
 *     Feature_AntiStarvationThreadScanCountVariable__private_GetVariant
 *     Feature_EffectivePriorityNotAlwaysRankBiased__private_GetVariant
 *     Feature_MemoryCompressionHCAtLowPriority__private_GetVariant
 *     Feature_UnparkPCoresOnUnimportantUtility__private_GetVariant
 * Callees:
 *     wil_details_FeatureStateCache_ReevaluateCachedVariantState
 */

signed __int64 __fastcall wil_details_FeatureStateCache_GetCachedVariantState(volatile signed __int64 *a1, __int64 a2)
{
  if ( (*a1 & 8) != 0 )
  {
    return *a1;
  }
  else
  {
    return wil_details_FeatureStateCache_ReevaluateCachedVariantState(a1, *a1, a2);
  }
}
