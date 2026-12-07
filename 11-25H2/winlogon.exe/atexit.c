/*
 * XREFs of atexit
 * Callers:
 *     ??$SubscriberNotificationComplete@AEAY0BAB@GAEBQEBGAEAI@WinlogonNotifyProvider@@SAXAEAY0BAB@GAEBQEBGAEAI@Z
 *     ??$SubscriberNotificationStarted@AEAY0BAB@GAEBQEBG@WinlogonNotifyProvider@@SAXAEAY0BAB@GAEBQEBG@Z
 *     ?get@?$static_lazy@VCandidateAccountManagerPolicyTraceProvider@@@details@wil@@QEAAPEAVCandidateAccountManagerPolicyTraceProvider@@P6AXXZ@Z
 *     ?get@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z
 *     ?get@?$static_lazy@VOOBEHealthLogging@@@details@wil@@QEAAPEAVOOBEHealthLogging@@P6AXXZ@Z
 *     ?get@?$static_lazy@VUserLogonTraceLogging@@@details@wil@@QEAAPEAVUserLogonTraceLogging@@P6AXXZ@Z
 *     ?get@?$static_lazy@VWinlogonCoreProvider@@@details@wil@@QEAAPEAVWinlogonCoreProvider@@P6AXXZ@Z
 *     ?Instance@WinlogonProvider@@KAPEAV1@XZ
 *     ?Provider@WinlogonNotifyProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?Provider@WinlogonProvider@@SAPEBU_tlgProvider_t@@XZ
 *     __scrt_initialize_thread_safe_statics
 *     _dynamic_atexit_destructor_for__g_uacIndicatorControlHost__
 *     _dynamic_initializer_for__CEasPolicySettings::EasPolicySettings__
 *     _dynamic_initializer_for__g_lockObject__
 *     _dynamic_initializer_for__g_ProviderRegistrationMicrosoft_Windows_Deplorch__
 *     _dynamic_initializer_for__s_ULogSynchronizer__
 *     OOBE::Health::details::_dynamic_initializer_for__s_traits__
 *     OOBE::Health::details::_dynamic_initializer_for__s_traits___0
 *     pre_c_initialization
 *     wil::details::_dynamic_atexit_destructor_for__g_threadFailureCallbacks__
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__
 *     wil::details::_dynamic_initializer_for__g_processLocalData__
 * Callees:
 *     _onexit
 */

int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != 0LL) - 1;
}
