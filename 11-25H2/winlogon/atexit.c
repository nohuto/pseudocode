/*
 * XREFs of atexit @ 0x140066184
 * Callers:
 *     _dynamic_initializer_for__CEasPolicySettings::EasPolicySettings__ @ 0x1400032A0 (_dynamic_initializer_for__CEasPolicySettings--EasPolicySettings__.c)
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x1400032D0 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 *     _dynamic_initializer_for__s_ULogSynchronizer__ @ 0x140003300 (_dynamic_initializer_for__s_ULogSynchronizer__.c)
 *     OOBE::Health::details::_dynamic_initializer_for__s_traits__ @ 0x140003370 (OOBE--Health--details--_dynamic_initializer_for__s_traits__.c)
 *     OOBE::Health::details::_dynamic_initializer_for__s_traits___0 @ 0x140003390 (OOBE--Health--details--_dynamic_initializer_for__s_traits___0.c)
 *     wil::details::_dynamic_atexit_destructor_for__g_threadFailureCallbacks__ @ 0x1400033B0 (wil--details--_dynamic_atexit_destructor_for__g_threadFailureCallbacks__.c)
 *     wil::details::_dynamic_initializer_for__g_processLocalData__ @ 0x1400033D0 (wil--details--_dynamic_initializer_for__g_processLocalData__.c)
 *     _dynamic_atexit_destructor_for__g_uacIndicatorControlHost__ @ 0x1400033F0 (_dynamic_atexit_destructor_for__g_uacIndicatorControlHost__.c)
 *     ??$SubscriberNotificationComplete@AEAY0BAB@GAEBQEBGAEAI@WinlogonNotifyProvider@@SAXAEAY0BAB@GAEBQEBGAEAI@Z @ 0x14002CFA0 (--$SubscriberNotificationComplete@AEAY0BAB@GAEBQEBGAEAI@WinlogonNotifyProvider@@SAXAEAY0BAB@GAEB.c)
 *     ?Provider@WinlogonNotifyProvider@@SAPEBU_tlgProvider_t@@XZ @ 0x14002D214 (-Provider@WinlogonNotifyProvider@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?get@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z @ 0x14002D2C8 (-get@-$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z.c)
 *     ??$SubscriberNotificationStarted@AEAY0BAB@GAEBQEBG@WinlogonNotifyProvider@@SAXAEAY0BAB@GAEBQEBG@Z @ 0x14002D380 (--$SubscriberNotificationStarted@AEAY0BAB@GAEBQEBG@WinlogonNotifyProvider@@SAXAEAY0BAB@GAEBQEBG@.c)
 *     ?Provider@WinlogonProvider@@SAPEBU_tlgProvider_t@@XZ @ 0x140037010 (-Provider@WinlogonProvider@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?Instance@WinlogonProvider@@KAPEAV1@XZ @ 0x1400382AC (-Instance@WinlogonProvider@@KAPEAV1@XZ.c)
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x14003D210 (wil--details--_dynamic_initializer_for__g_featureStateManager__.c)
 *     _dynamic_initializer_for__g_ProviderRegistrationMicrosoft_Windows_Deplorch__ @ 0x14003FDD0 (_dynamic_initializer_for__g_ProviderRegistrationMicrosoft_Windows_Deplorch__.c)
 *     _dynamic_initializer_for__g_lockObject__ @ 0x140043C20 (_dynamic_initializer_for__g_lockObject__.c)
 *     ?get@?$static_lazy@VCandidateAccountManagerPolicyTraceProvider@@@details@wil@@QEAAPEAVCandidateAccountManagerPolicyTraceProvider@@P6AXXZ@Z @ 0x140063BC8 (-get@-$static_lazy@VCandidateAccountManagerPolicyTraceProvider@@@details@wil@@QEAAPEAVCandidateA.c)
 *     pre_c_initialization @ 0x140065C70 (pre_c_initialization.c)
 *     __scrt_initialize_thread_safe_statics @ 0x1400661B0 (__scrt_initialize_thread_safe_statics.c)
 *     ?get@?$static_lazy@VOOBEHealthLogging@@@details@wil@@QEAAPEAVOOBEHealthLogging@@P6AXXZ@Z @ 0x1400874D0 (-get@-$static_lazy@VOOBEHealthLogging@@@details@wil@@QEAAPEAVOOBEHealthLogging@@P6AXXZ@Z.c)
 *     ?get@?$static_lazy@VUserLogonTraceLogging@@@details@wil@@QEAAPEAVUserLogonTraceLogging@@P6AXXZ@Z @ 0x140087588 (-get@-$static_lazy@VUserLogonTraceLogging@@@details@wil@@QEAAPEAVUserLogonTraceLogging@@P6AXXZ@Z.c)
 *     ?get@?$static_lazy@VWinlogonCoreProvider@@@details@wil@@QEAAPEAVWinlogonCoreProvider@@P6AXXZ@Z @ 0x1400A9E04 (-get@-$static_lazy@VWinlogonCoreProvider@@@details@wil@@QEAAPEAVWinlogonCoreProvider@@P6AXXZ@Z.c)
 * Callees:
 *     _onexit @ 0x140066144 (_onexit.c)
 */

int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != 0LL) - 1;
}
