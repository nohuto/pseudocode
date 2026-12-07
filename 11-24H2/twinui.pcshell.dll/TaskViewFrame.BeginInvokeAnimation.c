/*
 * XREFs of ?BeginInvokeAnimation@TaskViewFrame@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     ?get@?Q__ISwitcherControlBasePublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@InvokeAnimationCoordinator@SwitcherControlBase@2345@UE$AAAPE$AAUIAnimationCoordinator@2345@XZ
 *     ?IsCloaked@?$consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostWindow@UIXamlExplorerHostWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?TintOpacity@?$consume_Windows_UI_Xaml_Media_IAcrylicBrush@UIAcrylicBrush@Media@Xaml@UI@Windows@winrt@@@impl@winrt@@QEBA@N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall TaskViewFrame::BeginInvokeAnimation(TaskViewFrame *this)
{
  __int64 *v2; // rcx
  __int64 (__fastcall ***v3)(_QWORD, void *, CWin32ApplicationView **); // rcx
  CWin32ApplicationView *v4; // rbx
  int v5; // eax
  CWin32ApplicationView *v6; // rdi
  int v7; // eax
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CWin32ApplicationView *v10; // [rsp+30h] [rbp+8h] BYREF
  CWin32ApplicationView *v11; // [rsp+38h] [rbp+10h]
  CWin32ApplicationView *v12; // [rsp+40h] [rbp+18h]

  v2 = (__int64 *)((char *)this + 72);
  try
  {
    winrt::impl::consume_Windows_UI_Xaml_Media_IAcrylicBrush<winrt::Windows::UI::Xaml::Media::IAcrylicBrush>::TintOpacity(v2);
    winrt::impl::consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostWindow<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostWindow>::IsCloaked(
      (__int64 *)this + 9,
      0LL);
    v3 = (__int64 (__fastcall ***)(_QWORD, void *, CWin32ApplicationView **))*((_QWORD *)this + 18);
    v4 = 0LL;
    v10 = 0LL;
    if ( v3 )
    {
      v5 = (**v3)(
             v3,
             &_uuidof__AU__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__,
             &v10);
      __abi_ThrowIfFailed(v5);
      v4 = v10;
    }
    v11 = v4;
    v6 = (CWin32ApplicationView *)_get__Q__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__InvokeAnimationCoordinator_SwitcherControlBase_2345_UE_AAAPE_AAUIAnimationCoordinator_2345_XZ((__int64 (__fastcall ***)(_QWORD, void *, CWin32ApplicationView **))v4);
    v12 = v6;
    v7 = (*(__int64 (__fastcall **)(CWin32ApplicationView *, _QWORD))(*(_QWORD *)v6 + 64LL))(v6, 0LL);
    __abi_ThrowIfFailed(v7);
    __abi_winrt_ptr_dtor(v6);
    __abi_winrt_ptr_dtor(v4);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xD4,
      (unsigned int)"pcshell\\twinui\\xamlmultitaskingview\\lib\\taskviewframe.cpp",
      v8);
  }
}
