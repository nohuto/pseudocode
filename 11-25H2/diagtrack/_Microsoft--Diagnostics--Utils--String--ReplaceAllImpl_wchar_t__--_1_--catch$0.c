/*
 * XREFs of _Microsoft::Diagnostics::Utils::String::ReplaceAllImpl_wchar_t__::_1_::catch$0 @ 0x180358CE8
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180152A18 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ReplaceAllImpl_wchar_t__::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 184) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 168),
                            (void *)0x45E,
                            (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
                            a4);
  return 0LL;
}
