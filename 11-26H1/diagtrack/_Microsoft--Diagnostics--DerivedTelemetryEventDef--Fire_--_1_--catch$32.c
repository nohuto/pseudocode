/*
 * XREFs of _Microsoft::Diagnostics::DerivedTelemetryEventDef::Fire_::_1_::catch$32 @ 0x180385700
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801A3C8C (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DerivedTelemetryEventDef::Fire_::_1_::catch_32(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 1672),
    (void *)0xAB,
    (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\telemetryevents\\derivedtelemetryevent.cpp",
    a4);
  return 0LL;
}
