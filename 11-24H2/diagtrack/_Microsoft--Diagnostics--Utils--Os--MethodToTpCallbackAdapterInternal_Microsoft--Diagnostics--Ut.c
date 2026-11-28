/*
 * XREFs of _Microsoft::Diagnostics::Utils::Os::MethodToTpCallbackAdapterInternal_Microsoft::Diagnostics::UtcWatchdog_&Microsoft::Diagnostics::UtcWatchdog::OnShutdownExpire__::_1_::catch$0 @ 0x18036B898
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801D4C34 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

void *__fastcall Microsoft::Diagnostics::Utils::Os::MethodToTpCallbackAdapterInternal_Microsoft::Diagnostics::UtcWatchdog__Microsoft::Diagnostics::UtcWatchdog::OnShutdownExpire__::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 40),
    (void *)0xE47,
    (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
    a4);
  return &loc_180216802;
}
