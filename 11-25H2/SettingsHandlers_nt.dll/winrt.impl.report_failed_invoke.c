/*
 * XREFs of ?report_failed_invoke@impl@winrt@@YA_NXZ
 * Callers:
 *     _winrt::impl::invoke_winrt::delegate_bool__bool__::_1_::catch$0
 *     _winrt::impl::invoke_winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool__winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_bool__SystemSettings::Personalization::SaveCustomThemeHelper___::promise_type_winrt::Windows::Foundation::IAsyncOperation_bool__void__enum_winrt::Windows::Foundation::AsyncStatus__::_1_::catch$6
 * Callees:
 *     ?to_hresult@winrt@@YA?AUhresult@1@XZ
 *     WINRT_IMPL_RoTransformError
 */

bool __fastcall winrt::impl::report_failed_invoke(winrt::impl *this)
{
  unsigned int v1; // ebx
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *winrt::to_hresult(&v3);
  WINRT_IMPL_RoTransformError(v1, 0LL, 0LL);
  return v1 != -2147417848 && v1 != -2147023174 && v1 != -1996357631;
}
