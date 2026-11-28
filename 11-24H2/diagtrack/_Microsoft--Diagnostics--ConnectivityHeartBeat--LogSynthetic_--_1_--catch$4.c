/*
 * XREFs of _Microsoft::Diagnostics::ConnectivityHeartBeat::LogSynthetic_::_1_::catch$4 @ 0x18035EAD5
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180153658 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ConnectivityHeartBeat::LogSynthetic_::_1_::catch_4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 72) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 1432),
                           (void *)0xE0,
                           (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\connectivityheartbeat.cpp",
                           a4);
  return 0LL;
}
