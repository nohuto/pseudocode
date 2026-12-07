/*
 * XREFs of __lambda_9a8dbbca6b2392636e64847092fd3822_::operator()_winrt::WindowsUdk::UI::Shell::MessageReceiver_const_&__::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall _lambda_9a8dbbca6b2392636e64847092fd3822_::operator()_winrt::WindowsUdk::UI::Shell::MessageReceiver_const____::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 40),
    (void *)0x42,
    (__int64)"pcshell\\twinui\\multitaskingview\\lib\\switchercommandingbridge.cpp",
    a4);
  return 0LL;
}
