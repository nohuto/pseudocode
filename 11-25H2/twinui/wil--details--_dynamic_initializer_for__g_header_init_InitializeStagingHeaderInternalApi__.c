/*
 * XREFs of wil::details::_dynamic_initializer_for__g_header_init_InitializeStagingHeaderInternalApi__ @ 0x1800BE990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void (__fastcall *wil::details::_dynamic_initializer_for__g_header_init_InitializeStagingHeaderInternalApi__())(CXHHostAppManagerBase *__hidden this, int)
{
  void (__fastcall *result)(CXHHostAppManagerBase *__hidden, int); // rax

  g_wil_details_internalGetFeatureEnabledState = (__int64)wil::details::WilApiImpl_GetFeatureEnabledState;
  g_wil_details_internalRecordFeatureUsage = (__int64)wil::details::WilApiImpl_RecordFeatureUsage;
  g_wil_details_internalRecordFeatureError = (__int64)wil::details::WilApiImpl_RecordFeatureError;
  g_wil_details_internalSubscribeFeatureStateChangeNotification = (__int64)wil::details::WilApiImpl_SubscribeFeatureStateChangeNotification;
  g_wil_details_internalUnsubscribeFeatureStateChangeNotification = (__int64)wil::details::WilApiImpl_UnsubscribeFeatureStateChangeNotification;
  g_wil_details_internalGetFeatureVariant = (__int64)wil::details::WilApiImpl_GetFeatureVariant;
  g_wil_details_realtimeFeatureUsageHook = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))wil_StagingConfig_LogStagedFeatureUsage;
  result = CXHHostAppManagerBase::v_OnActivation;
  g_wil_details_featureProcessUsageHook = (__int64)CXHHostAppManagerBase::v_OnActivation;
  return result;
}
