/*
 * XREFs of ?cancel_asynchronously@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@CA?AUfire_and_forget@3@UIAsyncAction@Foundation@Windows@3@@Z @ 0x180483894
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_f7ae455886475ccd2b24c8f809fb2637_@@CA@PEAX@Z @ 0x18047AA10 (-_lambda_invoker_cdecl_@_lambda_f7ae455886475ccd2b24c8f809fb2637_@@CA@PEAX@Z.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::Collections::IVectorView_winrt::Windows::Security::Credentials::WebAccount____1_::cancel_asynchronously$_InitCoro$2 @ 0x180483778 (winrt--impl--await_adapter_winrt--Windows--Foundation--IAsyncOperation_winrt--Windows--Foundatio.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>::cancel_asynchronously(
        winrt::Windows::UI::Composition::ICompositionEffectFactory *this)
{
  LPVOID v2; // rax
  char v3; // bl
  _DWORD v5[10]; // [rsp+20h] [rbp-48h] BYREF
  winrt::Windows::UI::Composition::ICompositionEffectFactory *v6; // [rsp+48h] [rbp-20h]
  _BYTE v7[8]; // [rsp+50h] [rbp-18h] BYREF

  v6 = this;
  v2 = operator new(0x20uLL);
  v5[0] = 0;
  winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::Collections::IVectorView_winrt::Windows::Security::Credentials::WebAccount____1_::cancel_asynchronously__InitCoro_2(
    v7,
    v5,
    (__int64)v2,
    (__int64 *)this);
  v3 = v7[0];
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory(this);
  return v3;
}
