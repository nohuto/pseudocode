/*
 * XREFs of _CGlobalTimeTrackVisual::OnGlobalTimeUpdated_::_1_::catch$14
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall CGlobalTimeTrackVisual::OnGlobalTimeUpdated_::_1_::catch_14(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 40),
    (void *)0x1F,
    (__int64)"clientcore\\windows\\dwm\\udwm\\udwmglobaltimetrackvisual.cpp",
    a4);
  return 0LL;
}
