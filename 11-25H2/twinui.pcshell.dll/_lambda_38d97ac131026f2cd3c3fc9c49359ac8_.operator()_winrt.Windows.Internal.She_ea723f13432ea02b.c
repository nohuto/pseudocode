/*
 * XREFs of _lambda_38d97ac131026f2cd3c3fc9c49359ac8_::operator()_winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostWindow_const_&_
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostWindow_winrt::Windows::Internal::Shell::XamlExplorerHost::ActivationChangedEventArgs___lambda_38d97ac131026f2cd3c3fc9c49359ac8___::Invoke
 * Callees:
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     ?AppWindow@?$consume_Windows_Internal_Shell_SnapComponent_IControlWindow@UIControlWindow@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IsSystemProvided@?$consume_WindowsUdk_UI_Shell_IWebSearchProvider@UIWebSearchProvider@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_38d97ac131026f2cd3c3fc9c49359ac8_::operator()_winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostWindow_const___(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  CWin32ApplicationView *v4; // rbx
  CWin32ApplicationView *v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rdx
  int v8; // eax

  v4 = (CWin32ApplicationView *)Platform::Details::ResolveWeakReference(
                                  (__int64)&_uuidof__AUIXamlSwitcherWindowInteractionEvents__,
                                  a1);
  v5 = (CWin32ApplicationView *)__abi_winrt_ptr_ctor((__int64)v4);
  __abi_winrt_ptr_dtor(v4);
  if ( v5 )
  {
    v6 = winrt::impl::consume_Windows_Internal_Shell_SnapComponent_IControlWindow<winrt::Windows::Internal::Shell::SnapComponent::IControlWindow>::AppWindow(a3);
    LOBYTE(v7) = winrt::impl::consume_WindowsUdk_UI_Shell_IWebSearchProvider<winrt::WindowsUdk::UI::Shell::IWebSearchProvider>::IsSystemProvided(a3);
    v8 = (*(__int64 (__fastcall **)(CWin32ApplicationView *, __int64, __int64))(*(_QWORD *)v5 + 48LL))(v5, v7, v6);
    __abi_ThrowIfFailed(v8);
  }
  __abi_winrt_ptr_dtor(v5);
}
