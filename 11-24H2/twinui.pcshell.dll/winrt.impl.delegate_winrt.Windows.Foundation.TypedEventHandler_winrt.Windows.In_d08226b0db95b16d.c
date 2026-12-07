/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopDataSource_winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopDataSourceChangedEventArgs___lambda_4a8a7dc7cd02ea679862027d610a88ad___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 */

__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopDataSource_winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopDataSourceChangedEventArgs___lambda_4a8a7dc7cd02ea679862027d610a88ad___::Invoke(
        winrt::impl::implements_delegate_base *a1,
        winrt::impl::implements_delegate_base *a2,
        winrt::impl::implements_delegate_base *a3)
{
  winrt::impl::implements_delegate_base *v5; // [rsp+30h] [rbp+8h] BYREF
  winrt::impl::implements_delegate_base *v6; // [rsp+38h] [rbp+10h] BYREF

  v5 = a1;
  v6 = a3;
  winrt::Windows::Foundation::IUnknown::add_ref(&v6);
  v5 = a2;
  winrt::Windows::Foundation::IUnknown::add_ref(&v5);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v5);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v6);
  return 0LL;
}
