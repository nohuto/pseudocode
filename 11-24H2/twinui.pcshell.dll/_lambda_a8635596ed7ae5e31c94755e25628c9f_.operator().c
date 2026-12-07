/*
 * XREFs of _lambda_a8635596ed7ae5e31c94755e25628c9f_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a8635596ed7ae5e31c94755e25628c9f___::Run
 * Callees:
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     ?AppWindow@?$consume_Windows_Internal_Shell_SnapComponent_IControlWindow@UIControlWindow@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IsSystemProvided@?$consume_WindowsUdk_UI_Shell_IWebSearchProvider@UIWebSearchProvider@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_a8635596ed7ae5e31c94755e25628c9f_::operator()(__int64 a1)
{
  CWin32ApplicationView *v2; // rbx
  CWin32ApplicationView *v3; // rsi
  __int64 *v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // rdx
  int v7; // eax

  v2 = (CWin32ApplicationView *)Platform::Details::ResolveWeakReference(
                                  (__int64)&_uuidof__AUIXamlSwitcherWindowInteractionEvents__,
                                  a1);
  v3 = (CWin32ApplicationView *)__abi_winrt_ptr_ctor((__int64)v2);
  __abi_winrt_ptr_dtor(v2);
  if ( v3 )
  {
    v4 = (__int64 *)(a1 + 8);
    v5 = winrt::impl::consume_Windows_Internal_Shell_SnapComponent_IControlWindow<winrt::Windows::Internal::Shell::SnapComponent::IControlWindow>::AppWindow((__int64 *)(a1 + 8));
    LOBYTE(v6) = winrt::impl::consume_WindowsUdk_UI_Shell_IWebSearchProvider<winrt::WindowsUdk::UI::Shell::IWebSearchProvider>::IsSystemProvided(v4);
    v7 = (*(__int64 (__fastcall **)(CWin32ApplicationView *, __int64, __int64))(*(_QWORD *)v3 + 48LL))(v3, v6, v5);
    __abi_ThrowIfFailed(v7);
  }
  __abi_winrt_ptr_dtor(v3);
}
