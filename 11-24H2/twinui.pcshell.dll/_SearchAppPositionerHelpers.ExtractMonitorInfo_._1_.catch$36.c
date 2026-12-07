/*
 * XREFs of _SearchAppPositionerHelpers::ExtractMonitorInfo_::_1_::catch$36
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall SearchAppPositionerHelpers::ExtractMonitorInfo_::_1_::catch_36(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 328),
    (void *)0x5E,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\SearchAppPositionerHelpers.h",
    a4);
  return 0LL;
}
