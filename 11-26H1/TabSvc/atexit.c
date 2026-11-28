/*
 * XREFs of atexit @ 0x18001600C
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x180002800 (wil--details--_dynamic_initializer_for__g_featureStateManager__.c)
 *     ATL::_dynamic_initializer_for__g_strheap__ @ 0x180002870 (ATL--_dynamic_initializer_for__g_strheap__.c)
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x180002940 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 *     _dynamic_initializer_for___Module__ @ 0x180002970 (_dynamic_initializer_for___Module__.c)
 *     ATL::_dynamic_initializer_for__g_strmgr__ @ 0x1800029D0 (ATL--_dynamic_initializer_for__g_strmgr__.c)
 *     wil::details::_dynamic_initializer_for__g_processLocalData__ @ 0x1800029F0 (wil--details--_dynamic_initializer_for__g_processLocalData__.c)
 *     wil::details::_dynamic_initializer_for__g_threadFailureCallbacks__ @ 0x180002A30 (wil--details--_dynamic_initializer_for__g_threadFailureCallbacks__.c)
 *     _dynamic_initializer_for__g_uacIndicatorControlHost__ @ 0x180002A50 (_dynamic_initializer_for__g_uacIndicatorControlHost__.c)
 *     ?get@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z @ 0x18001423C (-get@-$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z.c)
 *     __scrt_initialize_thread_safe_statics @ 0x180017150 (__scrt_initialize_thread_safe_statics.c)
 * Callees:
 *     _onexit @ 0x180015FCC (_onexit.c)
 */

int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != 0LL) - 1;
}
