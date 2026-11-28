/*
 * XREFs of _Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::Execute_::_1_::catch$37 @ 0x18037B40A
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180152A18 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::Execute_::_1_::catch_37(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 96) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 744),
                           (void *)0x84,
                           (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptimetraveldebuggingaction.cpp",
                           a4);
  return 0LL;
}
