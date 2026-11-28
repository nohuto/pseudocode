/*
 * XREFs of _Microsoft::Diagnostics::Utils::String::ToUIntTStrict_unsigned___int64__::_1_::catch$0 @ 0x18037DD1B
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18018241C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToUIntTStrict_unsigned___int64__::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 88) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0xAC,
                           (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
                           a4);
  return 0LL;
}
