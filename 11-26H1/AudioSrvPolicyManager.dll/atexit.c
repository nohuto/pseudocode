/*
 * XREFs of atexit
 * Callers:
 *     ?get@?$static_lazy@VAudioSrvPolicyManagerTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvPolicyManagerTelemetryProvider@@P6AXXZ@Z
 *     ?GetApplicationPBMStatus@CApplicationManager@@QEAAJPEAVCApplication@@PEAW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@1PEAW4_PLM_EXEMPTION@@@Z
 *     ?Instance@AudioSrvPolicyManagerTelemetryProvider@@KAPEAV1@XZ
 *     ?LogState@CApplicationManager@@QEAAXXZ
 *     ?OnStreamStopped@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@PEAUIAudioStreamInfo@@@Z
 *     ?Provider@AudioSrvPolicyManagerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?SafeRegCreateKeyEx@@YAJPEAUHKEY__@@PEBGKPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAPEAU1@PEAK@Z
 *     ?UpdateVolume@CApplication@@IEAAXW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@PEAH1@Z
 *     __scrt_initialize_thread_safe_statics
 *     _dynamic_initializer_for__g_StreamClassPolicyManager__
 *     _dynamic_initializer_for__s_HostedAppInteractivityManager__
 *     _dynamic_initializer_for__TsSessionList__
 *     _dynamic_initializer_for__TsSessionListLock__
 *     ATL::_dynamic_initializer_for___AtlBaseModule__
 *     ATL::_dynamic_initializer_for___AtlWinModule__
 *     ATL::_dynamic_initializer_for__g_strheap__
 *     ATL::_dynamic_initializer_for__g_strmgr__
 *     PickerHostContextManager::_dynamic_initializer_for__s_csPickerHostContextList__
 *     PickerHostContextManager::_dynamic_initializer_for__s_PickerHostContextList__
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
