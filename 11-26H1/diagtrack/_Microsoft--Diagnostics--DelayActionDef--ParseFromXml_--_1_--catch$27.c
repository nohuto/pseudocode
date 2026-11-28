/*
 * XREFs of _Microsoft::Diagnostics::DelayActionDef::ParseFromXml_::_1_::catch$27 @ 0x18036ED5A
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18018241C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DelayActionDef::ParseFromXml_::_1_::catch_27(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 184),
                           (void *)0x126,
                           (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
                           a4);
  return 0LL;
}
