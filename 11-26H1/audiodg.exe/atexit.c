/*
 * XREFs of atexit
 * Callers:
 *     ?get@?$static_lazy@VAudioDgTelemetryProvider@@@details@wil@@QEAAPEAVAudioDgTelemetryProvider@@P6AXXZ@Z
 *     ?get@?$static_lazy@VAudioProcessingObjectTelemetryProvider@@@details@wil@@QEAAPEAVAudioProcessingObjectTelemetryProvider@@P6AXXZ@Z
 *     ?GetAPOProcessingHostInstance@@YAJPEAPEAUIAPOProcessingHost@@@Z
 *     ?GetDeviceGraphObjectCacheManager@@YAJPEAPEAUIDeviceGraphObjectCacheManager@@@Z
 *     __scrt_initialize_thread_safe_statics
 *     _dynamic_initializer_for___AtlModule__
 *     _dynamic_initializer_for__CAudioPump::s_AudioPumpTimerResolutionCountLock__
 *     _dynamic_initializer_for__CVpoContext::s_csMapVpoContext__
 *     _dynamic_initializer_for__CVpoContext::s_mapVpoContext__
 *     _dynamic_initializer_for__g_AudioHistoryManager__
 *     _dynamic_initializer_for__g_bridgeEndpointRegistry__
 *     _dynamic_initializer_for__g_CpuManager__
 *     _dynamic_initializer_for__g_CritSecSadMap__
 *     _dynamic_initializer_for__g_CritSecSubmixList__
 *     _dynamic_initializer_for__g_CrossProcessTelemetryProviderRegistration__
 *     _dynamic_initializer_for__g_csAudioActivityPayload__
 *     _dynamic_initializer_for__g_lockBridgeEndpointRegistry__
 *     _dynamic_initializer_for__g_SpatialCrossProcessProviderRegistration__
 *     _dynamic_initializer_for__gEventList__
 *     _dynamic_initializer_for__gRTThreadManager__
 *     _dynamic_initializer_for__s_global_allocations__
 *     _dynamic_initializer_for__s_streamHandleTable__
 *     _dynamic_initializer_for__SadMap__
 *     _dynamic_initializer_for__SubmixList__
 *     ATL::_dynamic_initializer_for___AtlBaseModule__
 *     ATL::_dynamic_initializer_for___AtlComModule__
 *     ATL::_dynamic_initializer_for___AtlWinModule__
 *     ATL::_dynamic_initializer_for__g_strheap__
 *     ATL::_dynamic_initializer_for__g_strmgr__
 *     pre_c_initialization
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__
 *     wil::details::_dynamic_initializer_for__g_processLocalData__
 *     wil::details::_dynamic_initializer_for__g_threadFailureCallbacks__
 * Callees:
 *     _onexit
 */

int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != 0LL) - 1;
}
