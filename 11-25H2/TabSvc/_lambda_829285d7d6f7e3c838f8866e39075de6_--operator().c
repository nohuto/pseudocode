/*
 * XREFs of _lambda_829285d7d6f7e3c838f8866e39075de6_::operator() @ 0x18001D210
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_header_init_InitializeStagingHeaderInternalApi__ @ 0x180002A40 (wil--details--_dynamic_initializer_for__g_header_init_InitializeStagingHeaderInternalApi__.c)
 * Callees:
 *     <none>
 */

__int64 lambda_829285d7d6f7e3c838f8866e39075de6_::operator()()
{
  g_wil_details_ensureSubscribedToFeatureConfigurationChanges = (__int64)wil::details::EnsureSubscribedToFeatureConfigurationChanges;
  g_wil_details_subscribeFeatureStateCacheToConfigurationChanges = (__int64)wil::details::SubscribeFeatureStateCacheToConfigurationChanges;
  g_wil_details_internalGetFeatureEnabledState = (__int64)wil::details::WilApiImpl_GetFeatureEnabledState;
  g_wil_details_internalRecordFeatureUsage = (__int64)wil::details::WilApiImpl_RecordFeatureUsage;
  g_wil_details_internalSubscribeFeatureStateChangeNotification = (__int64)wil::details::WilApiImpl_SubscribeFeatureStateChangeNotification;
  g_wil_details_internalUnsubscribeFeatureStateChangeNotification = (__int64)wil::details::WilApiImpl_UnsubscribeFeatureStateChangeNotification;
  g_wil_details_realtimeFeatureUsageHook = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))wil_StagingConfig_LogStagedFeatureUsage;
  g_wil_details_featureProcessUsageHook = (__int64)wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::destroy;
  return 1LL;
}
