/*
 * XREFs of wil_UninitializeFeatureStaging @ 0x1800F1028
 * Callers:
 *     WilInitialize @ 0x180072E80 (WilInitialize.c)
 * Callees:
 *     ?WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x1800F1080 (-WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_S.c)
 *     wil_details_FlushFeatureUsageCache @ 0x1800F11C0 (wil_details_FlushFeatureUsageCache.c)
 */

void __fastcall wil_UninitializeFeatureStaging(__int64 a1, struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a2)
{
  if ( g_wil_details_featureChangeNotification )
  {
    RtlUnregisterFeatureConfigurationChangeNotification(g_wil_details_featureChangeNotification);
    g_wil_details_featureChangeNotification = 0LL;
  }
  if ( g_wil_details_featureUsageSubscription )
  {
    wil::details::WilApiImpl_UnsubscribeFeatureStateChangeNotification(
      (wil::details *)g_wil_details_featureUsageSubscription,
      a2);
    g_wil_details_featureUsageSubscription = 0LL;
  }
  wil_details_FlushFeatureUsageCache(0LL);
  g_wil_details_isFeatureStagingInitialized = 0;
}
