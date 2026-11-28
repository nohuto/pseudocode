/*
 * XREFs of _Microsoft::Diagnostics::GetFileInfoActionDef::Execute_::_1_::catch$76 @ 0x18037C709
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180152A18 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::GetFileInfoActionDef::Execute_::_1_::catch_76(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 80) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 1880),
                           (void *)0xE8,
                           (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
                           a4);
  return 0LL;
}
