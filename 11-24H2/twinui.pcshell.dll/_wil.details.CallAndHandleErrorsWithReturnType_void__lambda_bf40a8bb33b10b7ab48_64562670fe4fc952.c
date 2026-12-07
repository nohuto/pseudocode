/*
 * XREFs of _wil::details::CallAndHandleErrorsWithReturnType_void__lambda_bf40a8bb33b10b7ab480025439adf653__&_long_&_0__::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall wil::details::CallAndHandleErrorsWithReturnType_void__lambda_bf40a8bb33b10b7ab480025439adf653____long___0__::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)0x59F,
                           (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/winrt.h",
                           a4);
  return 0LL;
}
