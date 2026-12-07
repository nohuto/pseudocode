/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ViewCoordinator_winrt::WindowsUdk::UI::Shell::HideViewRequestedEventArgs___lambda_7814559f2e5978e3931afcf6062d6abe___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     _lambda_7814559f2e5978e3931afcf6062d6abe_::operator()
 */

__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ViewCoordinator_winrt::WindowsUdk::UI::Shell::HideViewRequestedEventArgs___lambda_7814559f2e5978e3931afcf6062d6abe___::Invoke(
        __int64 a1,
        winrt::impl::implements_delegate_base *a2,
        winrt::impl::implements_delegate_base *a3)
{
  Microsoft::WRL::Details::WeakReferenceImpl **v4; // rbx
  __int64 result; // rax
  winrt::impl::implements_delegate_base *v6; // [rsp+30h] [rbp+8h] BYREF
  winrt::impl::implements_delegate_base *v7; // [rsp+38h] [rbp+10h] BYREF

  v4 = (Microsoft::WRL::Details::WeakReferenceImpl **)(a1 + 16);
  v6 = a3;
  winrt::Windows::Foundation::IUnknown::add_ref(&v6);
  v7 = a2;
  winrt::Windows::Foundation::IUnknown::add_ref(&v7);
  try
  {
    lambda_7814559f2e5978e3931afcf6062d6abe_::operator()(
      v4,
      (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v7,
      (__int64 *)&v6);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v6);
  }
  return result;
}
