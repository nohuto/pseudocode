/*
 * XREFs of _xwil::no_await$_ResumeCoro$1_winrt::Windows::Foundation::IAsyncOperation_bool____::_1_::catch$4
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall xwil::no_await__ResumeCoro_1_winrt::Windows::Foundation::IAsyncOperation_bool____::_1_::catch_4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 56),
    (void *)0x2F,
    (__int64)"pcshell\\twinui\\OverlayPlatform\\xil\\xwil\\cppwinrt_async_helpers.h",
    a4);
  return 0LL;
}
