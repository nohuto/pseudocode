/*
 * XREFs of _Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::Execute_::_1_::catch$49 @ 0x18037B320
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180152A18 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::Execute_::_1_::catch_49(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 536),
                           (void *)0x9E,
                           (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttimetraveldebuggingaction.cpp",
                           a4);
  return 0LL;
}
