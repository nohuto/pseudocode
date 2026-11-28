/*
 * XREFs of atexit @ 0x180018014
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x180002910 (wil--details--_dynamic_initializer_for__g_featureStateManager__.c)
 *     ATL::_dynamic_initializer_for__g_strheap__ @ 0x180002970 (ATL--_dynamic_initializer_for__g_strheap__.c)
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x180002A80 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 *     _dynamic_initializer_for___Module__ @ 0x180002AB0 (_dynamic_initializer_for___Module__.c)
 *     _dynamic_atexit_destructor_for__g_uacIndicatorControlHost__ @ 0x180002AF0 (_dynamic_atexit_destructor_for__g_uacIndicatorControlHost__.c)
 *     wil::details::_dynamic_atexit_destructor_for__g_threadFailureCallbacks__ @ 0x180002B10 (wil--details--_dynamic_atexit_destructor_for__g_threadFailureCallbacks__.c)
 *     ATL::_dynamic_initializer_for__g_strmgr__ @ 0x180002B30 (ATL--_dynamic_initializer_for__g_strmgr__.c)
 *     wil::details::_dynamic_initializer_for__g_processLocalData__ @ 0x180002B50 (wil--details--_dynamic_initializer_for__g_processLocalData__.c)
 *     std::_dynamic_initializer_for__initlocks__ @ 0x180002B70 (std--_dynamic_initializer_for__initlocks__.c)
 *     _dynamic_initializer_for__std::_Error_objects_int_::_Generic_object__ @ 0x180002BA0 (_dynamic_initializer_for__std--_Error_objects_int_--_Generic_object__.c)
 *     _dynamic_initializer_for__std::_Error_objects_int_::_Iostream_object__ @ 0x180002BC0 (_dynamic_initializer_for__std--_Error_objects_int_--_Iostream_object__.c)
 *     _dynamic_initializer_for__std::_Error_objects_int_::_System_object__ @ 0x180002BE0 (_dynamic_initializer_for__std--_Error_objects_int_--_System_object__.c)
 *     ?get@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z @ 0x180015AE8 (-get@-$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z.c)
 * Callees:
 *     _onexit_0 @ 0x180017F7C (_onexit_0.c)
 */

int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit_0((_onexit_t)a1) != 0LL) - 1;
}
