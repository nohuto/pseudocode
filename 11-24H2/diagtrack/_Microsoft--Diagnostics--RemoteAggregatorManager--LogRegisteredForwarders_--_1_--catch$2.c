/*
 * XREFs of _Microsoft::Diagnostics::RemoteAggregatorManager::LogRegisteredForwarders_::_1_::catch$2 @ 0x180363F78
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801D4C34 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::LogRegisteredForwarders_::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 120),
    (void *)0x4FA,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
    a4);
  return 0LL;
}
