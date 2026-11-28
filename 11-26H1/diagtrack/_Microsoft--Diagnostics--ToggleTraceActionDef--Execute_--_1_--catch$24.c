/*
 * XREFs of _Microsoft::Diagnostics::ToggleTraceActionDef::Execute_::_1_::catch$24 @ 0x18036D6C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18018241C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ToggleTraceActionDef::Execute_::_1_::catch_24(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 128) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 488),
                            (void *)0x8B,
                            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
                            a4);
  return 0LL;
}
