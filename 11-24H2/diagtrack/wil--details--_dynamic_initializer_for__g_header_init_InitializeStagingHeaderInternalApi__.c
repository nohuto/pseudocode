/*
 * XREFs of wil::details::_dynamic_initializer_for__g_header_init_InitializeStagingHeaderInternalApi__ @ 0x18000F190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void (__fastcall *wil::details::_dynamic_initializer_for__g_header_init_InitializeStagingHeaderInternalApi__())(Microsoft::Diagnostics::MiniSlot *__hidden this, const struct _GUID *, const unsigned __int64 *, bool)
{
  void (__fastcall *result)(Microsoft::Diagnostics::MiniSlot *__hidden, const struct _GUID *, const unsigned __int64 *, bool); // rax

  g_wil_details_internalGetFeatureEnabledState = (__int64)wil::details::WilApiImpl_GetFeatureEnabledState;
  g_wil_details_internalRecordFeatureUsage = (__int64)wil::details::WilApiImpl_RecordFeatureUsage;
  g_wil_details_internalRecordFeatureError = (__int64)wil::details::WilApiImpl_RecordFeatureError;
  g_wil_details_internalSubscribeFeatureStateChangeNotification = (__int64)wil::details::WilApiImpl_SubscribeFeatureStateChangeNotification;
  g_wil_details_internalUnsubscribeFeatureStateChangeNotification = (__int64)wil::details::WilApiImpl_UnsubscribeFeatureStateChangeNotification;
  g_wil_details_realtimeFeatureUsageHook = (__int64)wil_StagingConfig_LogStagedFeatureUsage;
  result = Microsoft::Diagnostics::MiniSlot::OnTraceRemoval;
  g_wil_details_featureProcessUsageHook = (__int64)Microsoft::Diagnostics::MiniSlot::OnTraceRemoval;
  return result;
}
