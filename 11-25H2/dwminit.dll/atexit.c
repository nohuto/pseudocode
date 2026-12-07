/*
 * XREFs of atexit
 * Callers:
 *     ?Instance@FeatureLogging@details@wil@@KAPEAV123@XZ
 *     ?Provider@InputTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     __scrt_initialize_thread_safe_statics
 *     _dynamic_atexit_destructor_for__gDwmStateLock__
 *     _dynamic_initializer_for__g_PortClient__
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
