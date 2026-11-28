/*
 * XREFs of _Microsoft::Diagnostics::TraceLoggingDynamicRelogger::RelogEvent_::_1_::catch$17 @ 0x1803833CD
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801A3C8C (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TraceLoggingDynamicRelogger::RelogEvent_::_1_::catch_17(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 552),
    (void *)0x84,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\traceloggingdynamicrelogger.cpp",
    a4);
  return 0LL;
}
