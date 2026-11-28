/*
 * XREFs of ?CreateInstance@?$consume_Microsoft_UI_Xaml_Controls_IStackPanelFactory@UIStackPanelFactory@Controls@Xaml@UI@Microsoft@winrt@@@impl@winrt@@QEBA@AEBUIInspectable@Foundation@Windows@3@AEAU4563@@Z @ 0x1804C8DE0
 * Callers:
 *     ??R_lambda_dbf28d62c67b14cb9807fc7f28fef895_@@QEBA@AEBUIStackPanelFactory@Controls@Xaml@UI@Microsoft@winrt@@@Z @ 0x1804C839C (--R_lambda_dbf28d62c67b14cb9807fc7f28fef895_@@QEBA@AEBUIStackPanelFactory@Controls@Xaml@UI@Micro.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1802007BC (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??B?$bind_out@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@QEBAPEAPEAXXZ @ 0x1804C8260 (--B-$bind_out@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@QEBAPEAPEAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall winrt::impl::consume_Microsoft_UI_Xaml_Controls_IStackPanelFactory<winrt::Microsoft::UI::Xaml::Controls::IStackPanelFactory>::CreateInstance(
        __int64 **a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 *a4)
{
  __int64 *v4; // rdi
  __int64 v7; // rax
  __int64 (__fastcall *v8)(__int64 *, _QWORD, __int64 *, _QWORD **); // rbx
  __int64 *v9; // rax
  int v10; // eax
  _QWORD *result; // rax
  __int64 *v12[2]; // [rsp+30h] [rbp-58h] BYREF
  int v13; // [rsp+40h] [rbp-48h] BYREF
  __int128 v14; // [rsp+48h] [rbp-40h]
  _QWORD *v15; // [rsp+58h] [rbp-30h] BYREF

  v15 = a2;
  v4 = *a1;
  v15 = 0LL;
  v13 = 0;
  v12[0] = a4;
  v7 = *v4;
  v14 = 0LL;
  v8 = *(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *, _QWORD **))(v7 + 48);
  v9 = winrt::impl::bind_out<winrt::Windows::Foundation::IInspectable>::operator void * *(v12);
  v10 = v8(v4, *a3, v9, &v15);
  winrt::check_hresult((int *)v12, v10, (__int64)&v13);
  result = a2;
  *a2 = v15;
  return result;
}
