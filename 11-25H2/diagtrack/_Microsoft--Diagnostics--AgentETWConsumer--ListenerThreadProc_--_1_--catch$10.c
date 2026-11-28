/*
 * XREFs of _Microsoft::Diagnostics::AgentETWConsumer::ListenerThreadProc_::_1_::catch$10 @ 0x1803754DA
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180152A18 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentETWConsumer::ListenerThreadProc_::_1_::catch_10(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 5416),
                           (void *)0x1C1,
                           (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
                           a4);
  return 0LL;
}
