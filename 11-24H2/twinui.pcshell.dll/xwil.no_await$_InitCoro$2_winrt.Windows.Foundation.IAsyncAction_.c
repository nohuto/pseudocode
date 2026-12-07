/*
 * XREFs of xwil::no_await$_InitCoro$2_winrt::Windows::Foundation::IAsyncAction_
 * Callers:
 *     ??$no_await@UIAsyncAction@Foundation@Windows@winrt@@@xwil@@YA?AUfire_and_forget@winrt@@UIAsyncAction@Foundation@Windows@2@@Z
 * Callees:
 *     xwil::no_await$_ResumeCoro$1_winrt::Windows::Foundation::IAsyncAction_
 */

// Hidden C++ exception states: #wind=2
void __fastcall xwil::no_await__InitCoro_2_winrt::Windows::Foundation::IAsyncAction_(
        _BYTE *a1,
        _DWORD *a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 v4; // rax

  v4 = *a4;
  *a4 = 0LL;
  *(_QWORD *)(a3 + 49) = v4;
  *(_QWORD *)a3 = xwil::no_await__ResumeCoro_1_winrt::Windows::Foundation::IAsyncAction_;
  *(_DWORD *)(a3 + 8) = *a2 != 0 ? 2 : 65538;
  *a1 = 0;
  *(_BYTE *)(a3 + 48) = 0;
  xwil::no_await__ResumeCoro_1_winrt::Windows::Foundation::IAsyncAction_(a3, (__int64)a2, a3);
}
