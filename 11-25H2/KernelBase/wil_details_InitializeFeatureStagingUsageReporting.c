/*
 * XREFs of wil_details_InitializeFeatureStagingUsageReporting @ 0x180063778
 * Callers:
 *     wil_InitializeFeatureStaging @ 0x1801184B0 (wil_InitializeFeatureStaging.c)
 * Callees:
 *     ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z @ 0x180064A74 (-SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRI.c)
 */

__int64 wil_details_InitializeFeatureStagingUsageReporting()
{
  g_wil_details_recordFeatureUsage = (__int64)wil_details_RecordFeatureUsageReportingUm;
  if ( g_wil_details_featureUsageSubscription )
    return 0LL;
  wil::details::FeatureStateManager::SubscribeToUsageFlush(
    (wil::details::FeatureStateManager *)&wil::details::g_featureStateManager,
    &g_wil_details_featureUsageSubscription,
    wil_details_FlushFeatureUsageCache);
  return g_wil_details_featureUsageSubscription == 0LL ? 0xC0000001 : 0;
}
