/*
 * XREFs of _Microsoft::Diagnostics::EscalationEngine::Execute_::_1_::catch$28 @ 0x18036E772
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18018241C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EscalationEngine::Execute_::_1_::catch_28(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 120) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 1512),
                            (void *)0xEF,
                            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
                            a4);
  return 0LL;
}
