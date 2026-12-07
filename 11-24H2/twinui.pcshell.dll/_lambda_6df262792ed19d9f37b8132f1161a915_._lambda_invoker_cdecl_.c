/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_6df262792ed19d9f37b8132f1161a915_@@CA@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?cancel_asynchronously@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@CA?AUfire_and_forget@3@UIAsyncAction@Foundation@Windows@3@@Z
 */

char __fastcall _lambda_6df262792ed19d9f37b8132f1161a915_::_lambda_invoker_cdecl_(_QWORD **a1)
{
  winrt::impl::implements_delegate_base *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = (winrt::impl::implements_delegate_base *)*a1[1];
  winrt::Windows::Foundation::IUnknown::add_ref(&v2);
  return winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>::cancel_asynchronously((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v2);
}
