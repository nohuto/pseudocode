/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostWindow_winrt::Windows::Internal::Shell::XamlExplorerHost::ActivationChangedEventArgs___lambda_abf37a923c4e39d61bd96b31f9d5bb1d___::Invoke
 * Callers:
 *     ??R?$EventHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@QEBA@AEBUIInspectable@123@0@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?InternalRelease@WeakReference@Platform@@AEAAXXZ
 *     ?IsSystemProvided@?$consume_WindowsUdk_UI_Shell_IWebSearchProvider@UIWebSearchProvider@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a8635596ed7ae5e31c94755e25628c9f___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostWindow_winrt::Windows::Internal::Shell::XamlExplorerHost::ActivationChangedEventArgs___lambda_abf37a923c4e39d61bd96b31f9d5bb1d___::Invoke(
        __int64 a1,
        __int64 a2,
        winrt::impl::implements_delegate_base *a3)
{
  winrt::impl::implements_delegate_base *v5; // rcx
  __int64 v6; // rcx
  __int64 result; // rax
  winrt::impl::implements_delegate_base *v8; // [rsp+20h] [rbp-18h] BYREF
  winrt::impl::implements_delegate_base *v9[2]; // [rsp+28h] [rbp-10h] BYREF
  int v10; // [rsp+40h] [rbp+8h] BYREF
  winrt::impl::implements_delegate_base *v11; // [rsp+50h] [rbp+18h] BYREF

  v11 = a3;
  try
  {
    if ( !winrt::impl::consume_WindowsUdk_UI_Shell_IWebSearchProvider<winrt::WindowsUdk::UI::Shell::IWebSearchProvider>::IsSystemProvided((__int64 *)&v11) )
    {
      v5 = *(winrt::impl::implements_delegate_base **)(a1 + 16);
      v8 = v5;
      if ( v5 )
      {
        (*(void (__fastcall **)(winrt::impl::implements_delegate_base *))(*(_QWORD *)v5 + 8LL))(v5);
      }
      v9[0] = a3;
      winrt::Windows::Foundation::IUnknown::add_ref(v9);
      Windows::Internal::ComTaskPool::QueueTask__lambda_a8635596ed7ae5e31c94755e25628c9f___(v6, &v8);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v9);
      Platform::WeakReference::InternalRelease((Platform::WeakReference *)&v8);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return *(unsigned int *)winrt::to_hresult(&v10);
  }
  return result;
}
