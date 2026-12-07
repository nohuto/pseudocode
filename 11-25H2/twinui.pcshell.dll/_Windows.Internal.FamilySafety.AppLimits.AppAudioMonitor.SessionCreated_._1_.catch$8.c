/*
 * XREFs of _Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::SessionCreated_::_1_::catch$8
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::SessionCreated_::_1_::catch_8(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 184),
    (void *)0x114,
    (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\appaudiomonitor.cpp",
    a4);
  return 0LL;
}
