/*
 * XREFs of ?report_failed_invoke@impl@winrt@@YA_NXZ @ 0x1804781D4
 * Callers:
 *     _winrt::impl::invoke_winrt::Windows::Foundation::AsyncActionCompletedHandler_winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void__enum_winrt::Windows::Foundation::AsyncStatus__::_1_::catch$6 @ 0x1805F1A1C (_winrt--impl--invoke_winrt--Windows--Foundation--AsyncActionCompletedHandler_winrt-_ea_1805F1A1C.c)
 * Callees:
 *     WINRT_IMPL_RoTransformError @ 0x180238994 (WINRT_IMPL_RoTransformError.c)
 *     ?to_hresult@winrt@@YA?AUhresult@1@XZ @ 0x18029CDE8 (-to_hresult@winrt@@YA-AUhresult@1@XZ.c)
 */

bool __fastcall winrt::impl::report_failed_invoke(winrt::impl *this)
{
  int v1; // ebx
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *winrt::to_hresult(&v3);
  WINRT_IMPL_RoTransformError();
  return v1 != -2147417848 && v1 != -2147023174 && v1 != -1996357631;
}
