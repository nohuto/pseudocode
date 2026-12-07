/*
 * XREFs of __lambda_652a7268edcd8930423c6fdb064d8600_::operator()_::_1_::catch$1
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?ScheduleRetry@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@AEAAXXZ
 */

__int64 __fastcall _lambda_652a7268edcd8930423c6fdb064d8600_::operator()_::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 40),
    (void *)0x112,
    (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\appaudiomonitor.cpp",
    a4);
  Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::ScheduleRetry(**(Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor ***)(a2 + 48));
  return 0LL;
}
