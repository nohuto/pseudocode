/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Xaml::UIElement_winrt::Windows::UI::Xaml::DragStartingEventArgs___lambda_941eca72fc43b2c4835a5fc6680f0a4a___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     _lambda_941eca72fc43b2c4835a5fc6680f0a4a_::operator()
 */

__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Xaml::UIElement_winrt::Windows::UI::Xaml::DragStartingEventArgs___lambda_941eca72fc43b2c4835a5fc6680f0a4a___::Invoke(
        __int64 a1,
        winrt::impl::implements_delegate_base *a2,
        __int64 (__fastcall ***a3)(__int64 a1, const wchar_t *a2, __int64 *a3))
{
  struct IWeakReference **v4; // rbx
  __int64 (__fastcall ***v6)(__int64, const wchar_t *, __int64 *); // [rsp+30h] [rbp+8h] BYREF
  winrt::impl::implements_delegate_base *v7; // [rsp+38h] [rbp+10h] BYREF

  v4 = (struct IWeakReference **)(a1 + 16);
  v6 = a3;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::impl::implements_delegate_base **)&v6);
  v7 = a2;
  winrt::Windows::Foundation::IUnknown::add_ref(&v7);
  lambda_941eca72fc43b2c4835a5fc6680f0a4a_::operator()(
    v4,
    (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v7,
    &v6);
  return 0LL;
}
