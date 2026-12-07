/*
 * XREFs of Feature_AdaptiveHibernateEnhancements__private_GetVariant
 * Callers:
 *     PopAdaptiveStandbyCheckRefreshableBudgetActionPreconditions
 *     PopAdaptiveStandbyInitialize
 *     PopAdaptiveStandbyUpdateRegions
 * Callees:
 *     wil_details_FeatureReporting_ReportVariantUsageToService
 *     wil_details_FeatureStateCache_GetCachedVariantState
 */

__int64 Feature_AdaptiveHibernateEnhancements__private_GetVariant()
{
  signed __int64 CachedVariantState; // rax
  unsigned int v1; // ebx

  CachedVariantState = wil_details_FeatureStateCache_GetCachedVariantState(
                         (volatile signed __int64 *)&Feature_AdaptiveHibernateEnhancements__private_featureState,
                         (__int64)&Feature_AdaptiveHibernateEnhancements__private_descriptor);
  v1 = CachedVariantState;
  wil_details_FeatureReporting_ReportVariantUsageToService(
    (__int64)&Feature_AdaptiveHibernateEnhancements__private_descriptor,
    CachedVariantState);
  return (v1 >> 12) & 0x3F;
}
