/*
 * XREFs of ?WndProc@XamlExplorerHostWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@SA_JQEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?AddRef@?$implements@UXamlExplorerHostWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@U134567@UIClosable@Foundation@67@UIXamlExplorerHostWindowLocal@@@winrt@@UEAAKXZ
 *     ?MessageHandler@XamlExplorerHostWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@AEAA_JI_K_J@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

LRESULT __fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow::WndProc(
        HWND hWnd,
        UINT a2,
        WPARAM a3,
        LPARAM a4)
{
  winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow *WindowLongPtrW; // rax
  winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow *v9; // rbx
  __int64 v10; // rcx
  __int64 (__fastcall *v11)(__int64); // rax
  LRESULT v12; // rbx
  LONG_PTR v14; // rbx
  HWND v15; // rsi
  winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow *v16; // [rsp+20h] [rbp-48h] BYREF

  if ( a2 == 129 )
  {
    v14 = *(_QWORD *)a4;
    v15 = *(HWND *)(*(_QWORD *)a4 + 40LL);
    if ( v15 )
    {
      wil::last_error_context::last_error_context((wil::last_error_context *)&v16);
      DestroyWindow(v15);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v16);
    }
    *(_QWORD *)(v14 + 40) = hWnd;
    SetWindowLongPtrW(hWnd, -21, v14);
    return DefWindowProcW(hWnd, a2, a3, a4);
  }
  WindowLongPtrW = (winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow *)GetWindowLongPtrW(hWnd, -21);
  v9 = WindowLongPtrW;
  if ( !WindowLongPtrW )
  {
    return DefWindowProcW(hWnd, a2, a3, a4);
  }
  v10 = *(_QWORD *)WindowLongPtrW;
  v16 = WindowLongPtrW;
  v11 = *(__int64 (__fastcall **)(__int64))(v10 + 8);
  if ( v11 == winrt::implements<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow,winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostWindow,winrt::Windows::Foundation::IClosable,IXamlExplorerHostWindowLocal>::AddRef )
  {
    winrt::implements<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow,winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostWindow,winrt::Windows::Foundation::IClosable,IXamlExplorerHostWindowLocal>::AddRef((__int64)v9);
  }
  else
  {
    v11((__int64)v9);
  }
  v12 = winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow::MessageHandler(
          v9,
          a2,
          a3,
          a4);
  if ( a2 == 130 )
  {
    SetWindowLongPtrW(hWnd, -21, 0LL);
  }
  winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v16);
  return v12;
}
