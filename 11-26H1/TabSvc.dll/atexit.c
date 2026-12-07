/*
 * XREFs of atexit
 * Callers:
 *     ?get@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z
 *     __scrt_initialize_thread_safe_statics
 *     _dynamic_initializer_for___Module__
 *     _dynamic_initializer_for__g_uacIndicatorControlHost__
 *     ATL::_dynamic_initializer_for__g_strheap__
 *     ATL::_dynamic_initializer_for__g_strmgr__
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
