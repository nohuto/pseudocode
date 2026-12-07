/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Xaml::UIElement_winrt::Windows::UI::Xaml::Input::ContextRequestedEventArgs___lambda_28e2deb1c60008eafa8d487ea9ad6bb5___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     _lambda_28e2deb1c60008eafa8d487ea9ad6bb5_::operator()
 */

__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Xaml::UIElement_winrt::Windows::UI::Xaml::Input::ContextRequestedEventArgs___lambda_28e2deb1c60008eafa8d487ea9ad6bb5___::Invoke(
        __int64 a1,
        winrt::impl::implements_delegate_base *a2,
        winrt::impl::implements_delegate_base *a3)
{
  struct IWeakReference **v4; // rbx
  winrt::impl::implements_delegate_base *v6; // [rsp+30h] [rbp+8h] BYREF
  winrt::impl::implements_delegate_base *v7; // [rsp+38h] [rbp+10h] BYREF

  v4 = (struct IWeakReference **)(a1 + 16);
  v6 = a3;
  winrt::Windows::Foundation::IUnknown::add_ref(&v6);
  v7 = a2;
  winrt::Windows::Foundation::IUnknown::add_ref(&v7);
  lambda_28e2deb1c60008eafa8d487ea9ad6bb5_::operator()(
    v4,
    (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v7,
    (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v6);
  return 0LL;
}
