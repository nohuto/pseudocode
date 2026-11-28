/*
 * XREFs of ?cancel_asynchronously@?$await_adapter@U?$IAsyncOperation@W4HttpStatusCode@Http@Web@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@CA?AUfire_and_forget@3@U?$IAsyncOperation@W4HttpStatusCode@Http@Web@Windows@winrt@@@Foundation@Windows@3@@Z @ 0x18032A9A4
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_0a490308ad7a3a433ffd6121bfbe4165_@@CA@PEAX@Z @ 0x18031C370 (-_lambda_invoker_cdecl_@_lambda_0a490308ad7a3a433ffd6121bfbe4165_@@CA@PEAX@Z.c)
 * Callees:
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1800F4464 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801117C8 (--2@YAPEAX_K@Z.c)
 *     winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_enum_winrt::Windows::Web::Http::HttpStatusCode__1_::cancel_asynchronously$_InitCoro$2 @ 0x18032A890 (winrt--impl--await_adapter_winrt--Windows--Foundation--IAsyncOperation_enum_winrt--Windows--Web-.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<enum winrt::Windows::Web::Http::HttpStatusCode>,1>::cancel_asynchronously(
        winrt::Windows::Foundation::IAsyncAction *this)
{
  void *v2; // rax
  char v3; // bl
  char v5; // [rsp+68h] [rbp+10h] BYREF
  int v6; // [rsp+70h] [rbp+18h] BYREF

  v2 = operator new(0x20uLL);
  v6 = 0;
  winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_enum_winrt::Windows::Web::Http::HttpStatusCode__1_::cancel_asynchronously__InitCoro_2(
    &v5,
    &v6,
    (__int64)v2,
    (__int64 *)this);
  v3 = v5;
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction(this);
  return v3;
}
