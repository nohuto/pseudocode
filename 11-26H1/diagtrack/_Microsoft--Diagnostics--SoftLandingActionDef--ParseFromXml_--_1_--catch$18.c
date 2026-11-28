/*
 * XREFs of _Microsoft::Diagnostics::SoftLandingActionDef::ParseFromXml_::_1_::catch$18 @ 0x1803760E6
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18018241C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SoftLandingActionDef::ParseFromXml_::_1_::catch_18(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 232),
                           (void *)0xCE,
                           (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
                           a4);
  return 0LL;
}
