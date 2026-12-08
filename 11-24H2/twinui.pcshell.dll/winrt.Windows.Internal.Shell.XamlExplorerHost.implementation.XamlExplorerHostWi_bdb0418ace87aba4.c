/*
 * XREFs of ??0XamlExplorerHostWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@IAEBURect@Foundation@56@I@Z
 * Callers:
 *     ??$create_and_initialize@UXamlExplorerHostWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@AEAIAEBURect@Foundation@67@@impl@winrt@@YAPEAUXamlExplorerHostWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@1@AEAIAEBURect@Foundation@71@@Z
 *     ??$make@UXamlExplorerHostWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@AEAIAEBURect@Foundation@67@AEAI@winrt@@YA?A_PAEAIAEBURect@Foundation@Windows@0@0@Z
 *     ?Initialize@SnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@QEAA_NIPEAUHWND__@@_N1W4SnapControlType@34567@W4InputDeviceKind@4UI@WindowsUdk@7@PEAUHMONITOR__@@@Z
 * Callees:
 *     ??$as@UIWindowPrivate@Xaml@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUIWindowPrivate@Xaml@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??0?$producers_base@UXamlExplorerHostWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@V?$tuple@UXamlExplorerHostWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIClosable@Foundation@56@UIXamlExplorerHostWindowLocal@@@std@@@impl@winrt@@QEAA@XZ
 *     ??0DesktopWindowXamlSource@Hosting@Xaml@UI@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Current@Window@Xaml@UI@Windows@winrt@@SA@XZ
 *     ?Instance@WinUICohabitationFunctions@@SAPEAV1@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?WinUICohabitation_DesktopWindowXamlSourceNative_AttachToWindowWrapper@WinUICohabitationFunctions@@QEBAXPEAUIUnknown@@PEAUHWND__@@@Z
 *     ?WinUICohabitation_DesktopWindowXamlSourceNative_get_WindowHandleWrapper@WinUICohabitationFunctions@@QEBAXPEAUIUnknown@@PEAPEAUHWND__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=8
winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow *__fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow::XamlExplorerHostWindow(
        winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow *this,
        int a2,
        const struct winrt::Windows::Foundation::Rect *a3,
        int a4)
{
  const char *v7; // r9
  int v8; // esi
  int v9; // r14d
  __int64 v10; // rcx
  struct IUnknown *v11; // rax
  struct IUnknown *v12; // rbx
  HMODULE *v13; // rax
  HMODULE *v14; // rax
  _QWORD *v15; // rax
  __int64 v16; // rdx
  signed int v17; // eax
  __int64 v18; // r8
  __int64 v20; // [rsp+20h] [rbp-E0h]
  __int64 cy; // [rsp+28h] [rbp-D8h]
  __int64 uFlags; // [rsp+30h] [rbp-D0h]
  __int64 v23; // [rsp+38h] [rbp-C8h]
  __int64 v24; // [rsp+60h] [rbp-A0h]
  __int64 v26; // [rsp+78h] [rbp-88h] BYREF
  __int64 v27; // [rsp+80h] [rbp-80h] BYREF
  __int64 v28[2]; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v29; // [rsp+98h] [rbp-68h] BYREF
  __int128 v30; // [rsp+A0h] [rbp-60h]
  _QWORD v31[4]; // [rsp+B0h] [rbp-50h] BYREF
  WNDCLASSW WndClass; // [rsp+D0h] [rbp-30h] BYREF
  int v33; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v28[1] = (__int64)this;
  winrt::impl::producers_base<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow,std::tuple<winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostWindow,winrt::Windows::Foundation::IClosable,IXamlExplorerHostWindowLocal>>::producers_base<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow,std::tuple<winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostWindow,winrt::Windows::Foundation::IClosable,IXamlExplorerHostWindowLocal>>((__int64)this);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *((_QWORD *)this + 4) = 1LL;
  *(_QWORD *)this = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow>::`vftable'{for `winrt::impl::producers_base<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow,std::tuple<winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostWindow,winrt::Windows::Foundation::IClosable,IXamlExplorerHostWindowLocal>>'};
  *((_QWORD *)this + 3) = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow>::`vftable'{for `winrt::impl::root_implements<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow,winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostWindow,winrt::Windows::Foundation::IClosable,IXamlExplorerHostWindowLocal>'};
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 16) = GetCurrentThreadId();
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  memset_0(&WndClass, 0, sizeof(WndClass));
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.hbrBackground = (HBRUSH)GetStockObject(4);
  WndClass.lpszClassName = L"XamlExplorerHostIslandWindow";
  WndClass.style = 3;
  WndClass.lpfnWndProc = (WNDPROC)winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow::WndProc;
  RegisterClassW(&WndClass);
  if ( *((_QWORD *)this + 5) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      122LL,
      (__int64)"pcshell\\twinui\\xamlexplorerhost\\lib\\XamlExplorerHostIslandWindow.cpp",
      v7);
  }
  v8 = (int)*((float *)a3 + 2);
  v9 = (int)*((float *)a3 + 3);
  LODWORD(v24) = a2;
  LODWORD(v23) = v9;
  LODWORD(uFlags) = v8;
  LODWORD(cy) = (int)*((float *)a3 + 1);
  LODWORD(v20) = (int)*(float *)a3;
  CreateWindowInBand(
    a4 | 0x200000u,
    (__int64)WndClass.lpszClassName,
    (__int64)&pvData,
    0x80000000LL,
    v20,
    cy,
    uFlags,
    v23,
    0LL,
    0LL,
    (__int64)WndClass.hInstance,
    (__int64)this,
    v24);
  v10 = *((_QWORD *)this + 5);
  if ( !v10 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      144LL,
      (__int64)"pcshell\\twinui\\xamlexplorerhost\\lib\\XamlExplorerHostIslandWindow.cpp",
      (const char *)retaddr);
  }
  v33 = 1;
  v31[0] = 13LL;
  v31[1] = &v33;
  v31[2] = 4LL;
  SetWindowCompositionAttribute(v10, (__int64)v31);
  SetPropW(*((HWND *)this + 5), L"NonRudeHWND", HANDLE_FLAG_INHERIT);
  SetPropW(*((HWND *)this + 5), L"UIA_WindowPatternEnabled", HANDLE_FLAG_INHERIT);
  v11 = (struct IUnknown *)winrt::Windows::UI::Xaml::Hosting::DesktopWindowXamlSource::DesktopWindowXamlSource((winrt::Windows::UI::Xaml::Hosting::DesktopWindowXamlSource *)&v26);
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 6, v11);
  if ( v26 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v26);
  }
  v12 = (struct IUnknown *)*((_QWORD *)this + 6);
  v13 = (HMODULE *)WinUICohabitationFunctions::Instance();
  WinUICohabitationFunctions::WinUICohabitation_DesktopWindowXamlSourceNative_AttachToWindowWrapper(
    v13,
    v12,
    *((HWND *)this + 5));
  v14 = (HMODULE *)WinUICohabitationFunctions::Instance();
  WinUICohabitationFunctions::WinUICohabitation_DesktopWindowXamlSourceNative_get_WindowHandleWrapper(
    v14,
    v12,
    (HWND *)this + 7);
  v15 = winrt::Windows::UI::Xaml::Window::Current(&v27);
  winrt::impl::as<winrt::Windows::UI::Xaml::IWindowPrivate,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    v28,
    (__int64 (__fastcall ***)(_QWORD, void *, _QWORD **))*v15);
  if ( v27 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v27);
  }
  v29 = 0;
  v30 = 0LL;
  LOBYTE(v16) = 1;
  v17 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v28[0] + 56LL))(v28[0], v16);
  if ( v17 < 0 )
  {
    winrt::throw_hresult(v17, &v29, v18);
  }
  SetWindowPos(*((HWND *)this + 7), 0LL, 0, 0, v8, v9, 0x56u);
  winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v28);
  return this;
}
