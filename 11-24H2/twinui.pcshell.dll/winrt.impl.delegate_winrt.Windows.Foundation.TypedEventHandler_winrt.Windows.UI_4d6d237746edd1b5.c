/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Notifications::ToastNotification_winrt::Windows::Foundation::IInspectable___lambda_d81cebd908bc953c0c32f92e43af8435___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     _lambda_d81cebd908bc953c0c32f92e43af8435_::operator()
 */

__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Notifications::ToastNotification_winrt::Windows::Foundation::IInspectable___lambda_d81cebd908bc953c0c32f92e43af8435___::Invoke(
        __int64 a1,
        winrt::impl::implements_delegate_base *a2,
        winrt::impl::implements_delegate_base *a3)
{
  __int64 v4; // rbx
  __int64 result; // rax
  winrt::impl::implements_delegate_base *v6; // [rsp+20h] [rbp-18h] BYREF
  winrt::impl::implements_delegate_base *v7[2]; // [rsp+28h] [rbp-10h] BYREF

  v4 = a1 + 16;
  v6 = a3;
  winrt::Windows::Foundation::IUnknown::add_ref(&v6);
  v7[0] = a2;
  winrt::Windows::Foundation::IUnknown::add_ref(v7);
  try
  {
    lambda_d81cebd908bc953c0c32f92e43af8435_::operator()(
      v4,
      (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v7,
      (__int64 *)&v6);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v6);
  }
  return result;
}
