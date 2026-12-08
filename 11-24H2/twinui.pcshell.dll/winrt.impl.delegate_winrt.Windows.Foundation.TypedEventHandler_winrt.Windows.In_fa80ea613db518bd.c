/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopCollection_winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopCollectionChangedEventArgs___lambda_5f0db137ae2a6c5fc040ef9fe2a6d287___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?Result@?$consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs@UIDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopCollection_winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopCollectionChangedEventArgs___lambda_5f0db137ae2a6c5fc040ef9fe2a6d287___::Invoke(
        __int64 a1,
        winrt::impl::implements_delegate_base *a2,
        winrt::impl::implements_delegate_base *a3)
{
  struct IUnknown *v4; // rbx
  signed int v5; // eax
  __int64 v6; // rdx
  __int64 result; // rax
  unsigned int v8; // [rsp+30h] [rbp-38h] BYREF
  __int128 v9; // [rsp+38h] [rbp-30h]
  int v10; // [rsp+70h] [rbp+8h] BYREF
  signed int v11; // [rsp+78h] [rbp+10h] BYREF
  winrt::impl::implements_delegate_base *v12; // [rsp+80h] [rbp+18h] BYREF
  winrt::impl::implements_delegate_base *v13; // [rsp+88h] [rbp+20h] BYREF

  v4 = (struct IUnknown *)(a1 + 16);
  v12 = a3;
  winrt::Windows::Foundation::IUnknown::add_ref(&v12);
  v13 = a2;
  winrt::Windows::Foundation::IUnknown::add_ref(&v13);
  v10 = 0;
  v8 = 0;
  v9 = 0LL;
  v5 = (*(__int64 (__fastcall **)(winrt::impl::implements_delegate_base *, int *))(*(_QWORD *)v12 + 48LL))(v12, &v10);
  try
  {
    winrt::check_hresult(&v11, v5, &v8);
    if ( v10 == 2 )
    {
      winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IDismissShellViewRequestedEventArgs>::Result(
        v4,
        v6);
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v13);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v12);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v10);
  }
  return result;
}
