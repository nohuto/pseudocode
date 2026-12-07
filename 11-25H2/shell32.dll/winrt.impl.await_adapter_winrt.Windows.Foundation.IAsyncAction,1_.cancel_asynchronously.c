/*
 * XREFs of ?cancel_asynchronously@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@CA?AUfire_and_forget@3@UIAsyncAction@Foundation@Windows@3@@Z
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_f7ae455886475ccd2b24c8f809fb2637_@@CA@PEAX@Z
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     __security_check_cookie
 *     winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::Collections::IVectorView_winrt::Windows::Security::Credentials::WebAccount____1_::cancel_asynchronously$_InitCoro$2
 */

// Hidden C++ exception states: #wind=1
char __fastcall winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>::cancel_asynchronously(
        winrt::Windows::UI::Composition::ICompositionEffectFactory *this)
{
  LPVOID v2; // rax
  char v3; // bl
  __int64 v5[6]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v6[8]; // [rsp+50h] [rbp-18h] BYREF

  v5[5] = (__int64)this;
  v2 = operator new(0x20uLL);
  LODWORD(v5[0]) = 0;
  winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::Collections::IVectorView_winrt::Windows::Security::Credentials::WebAccount____1_::cancel_asynchronously__InitCoro_2(
    v6,
    v5,
    (__int64)v2,
    (__int64 *)this,
    v5[0]);
  v3 = v6[0];
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory(this);
  return v3;
}
