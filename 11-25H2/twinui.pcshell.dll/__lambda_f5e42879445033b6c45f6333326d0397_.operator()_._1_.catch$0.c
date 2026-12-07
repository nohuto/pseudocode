/*
 * XREFs of __lambda_f5e42879445033b6c45f6333326d0397_::operator()_::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Refresh@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@QEAAXXZ
 */

__int64 __fastcall _lambda_f5e42879445033b6c45f6333326d0397_::operator()_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 40),
    (void *)0xBA,
    (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\appaudiomonitor.cpp",
    a4);
  Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Refresh(**(Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor ***)(a2 + 48));
  return 0LL;
}
