/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_8af65bc83c1d50c48a2004c317166887_@@CA@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?cancel_asynchronously@?$await_adapter@U?$IAsyncOperation@U?$IReference@_N@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@CA?AUfire_and_forget@3@U?$IAsyncOperation@U?$IReference@_N@Foundation@Windows@winrt@@@Foundation@Windows@3@@Z
 */

char __fastcall _lambda_8af65bc83c1d50c48a2004c317166887_::_lambda_invoker_cdecl_(_QWORD **a1)
{
  winrt::impl::implements_delegate_base *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = (winrt::impl::implements_delegate_base *)*a1[1];
  winrt::Windows::Foundation::IUnknown::add_ref(&v2);
  return winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IReference<bool>>,1>::cancel_asynchronously((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v2);
}
