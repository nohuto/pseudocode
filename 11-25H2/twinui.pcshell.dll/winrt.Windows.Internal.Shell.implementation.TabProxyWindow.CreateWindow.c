/*
 * XREFs of ?CreateWindow@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@QEAAJXZ
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_472a7092c1a4414452e48170d805fed1___::Invoke
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?BackupDeveloperModeAsync@?$consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7@UIAppListBackupExtensionStatics7@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?DestroyWindow@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@QEAAXXZ
 *     ?ProviderWindows@?$consume_Windows_Internal_Shell_IRemoteSystem@UIRemoteSystem@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?RegisterTaskbarGlom@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUhstring@6@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetWindowIconAsync@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@XZ
 *     ?TabChanged@?$consume_Windows_Internal_UI_Shell_IWindowTabView@UIWindowTabView@Shell@UI@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$TypedEventHandler@UWindowTabView@Shell@UI@Internal@Windows@winrt@@UWindowTabViewPropertyChangedEventArgs@23456@@Foundation@Windows@3@@Z
 *     ?TileId@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUhstring@6@@Z
 *     ?UpdateTileGuid@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall winrt::Windows::Internal::Shell::implementation::TabProxyWindow::CreateWindow(
        winrt::Windows::Internal::Shell::implementation::TabProxyWindow *this)
{
  int v2; // edi
  __int64 *v3; // r14
  winrt::hstring *v4; // rax
  const WCHAR *v5; // rax
  const char *v6; // r9
  HWND v7; // rcx
  const char *v8; // r9
  HRESULT v9; // eax
  HRESULT v10; // r15d
  HRESULT v11; // esi
  LONG WindowLongW; // eax
  volatile signed __int32 **v13; // rax
  char v14; // di
  volatile signed __int32 *v15; // rsi
  __int64 v17; // rdx
  unsigned int LastError; // edi
  __int64 v19; // rdx
  const struct winrt::hstring *v20; // rax
  __int64 v21; // [rsp+20h] [rbp-C8h]
  __int64 v22; // [rsp+28h] [rbp-C0h]
  __int64 v23; // [rsp+30h] [rbp-B8h]
  __int64 v24; // [rsp+38h] [rbp-B0h]
  __int64 v25; // [rsp+60h] [rbp-88h]
  __int64 v26; // [rsp+68h] [rbp-80h]
  int v27; // [rsp+70h] [rbp-78h] BYREF
  int v28; // [rsp+74h] [rbp-74h] BYREF
  void (__fastcall ***v29)(_QWORD, __int64 *, __int64 *); // [rsp+78h] [rbp-70h] BYREF
  volatile signed __int32 *v30; // [rsp+80h] [rbp-68h] BYREF
  _QWORD v31[3]; // [rsp+88h] [rbp-60h] BYREF
  char v32; // [rsp+A0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  struct winrt::impl::shared_hstring_header *v34; // [rsp+F8h] [rbp+10h] BYREF
  volatile signed __int32 *v35; // [rsp+100h] [rbp+18h] BYREF
  int pvAttribute; // [rsp+108h] [rbp+20h] BYREF

  v2 = 0;
  LODWORD(v35) = 0;
  v3 = (__int64 *)((char *)this + 48);
  if ( *((_QWORD *)this + 6) )
  {
    v4 = (winrt::hstring *)winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
                             (__int64 *)this + 6,
                             &v34);
    v2 = 1;
    LODWORD(v35) = 1;
    v5 = winrt::hstring::c_str(v4);
  }
  else
  {
    v5 = &pvData;
  }
  LODWORD(v26) = 1;
  LODWORD(v25) = 3;
  LODWORD(v24) = 1;
  LODWORD(v23) = 1;
  LODWORD(v22) = 0;
  LODWORD(v21) = 0;
  *((_QWORD *)this + 4) = CreateWindowInBandEx(
                            0x200000LL,
                            (__int64)L"Windows.Internal.Shell.TabProxyWindow",
                            (__int64)v5,
                            114229248LL,
                            v21,
                            v22,
                            v23,
                            v24,
                            0LL,
                            0LL,
                            (__int64)&_ImageBase,
                            (__int64)this,
                            v25,
                            v26);
  if ( (v2 & 1) != 0 )
  {
    v2 &= ~1u;
    LODWORD(v35) = v2;
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v34);
  }
  v7 = (HWND)*((_QWORD *)this + 4);
  if ( !v7 )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xF8,
             (__int64)"pcshell\\twinui\\windowtabhost\\lib\\tabproxywindow.cpp",
             v6);
  }
  v31[2] = this;
  v32 = 1;
  if ( !SetPropW(v7, (LPCWSTR)0xA920, *((HANDLE *)this + 7)) )
  {
    v17 = 259LL;
LABEL_26:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v17,
                  (__int64)"pcshell\\twinui\\windowtabhost\\lib\\tabproxywindow.cpp",
                  v8);
LABEL_31:
    winrt::Windows::Internal::Shell::implementation::TabProxyWindow::DestroyWindow(this);
    return LastError;
  }
  if ( !SetPropW(*((HWND *)this + 4), L"Microsoft.Windows.ShellManagedWindowAsNormalWindow", HANDLE_FLAG_INHERIT) )
  {
    v17 = 261LL;
    goto LABEL_26;
  }
  SetPropW(*((HWND *)this + 4), L"Microsoft.Windows.ImmersiveZBIDWindowAsClassic", HANDLE_FLAG_INHERIT);
  pvAttribute = 1;
  v9 = DwmSetWindowAttribute(*((HWND *)this + 4), 0xDu, &pvAttribute, 4u);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      268LL,
      (__int64)"pcshell\\twinui\\windowtabhost\\lib\\tabproxywindow.cpp",
      (const char *)(unsigned int)v9);
    LastError = v10;
    goto LABEL_31;
  }
  v27 = 1;
  v28 = 1;
  v11 = DwmSetWindowAttribute(*((HWND *)this + 4), 7u, &v27, 4u);
  if ( v11 < 0 )
  {
    v19 = 276LL;
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v19,
      (__int64)"pcshell\\twinui\\windowtabhost\\lib\\tabproxywindow.cpp",
      (const char *)(unsigned int)v11);
    LastError = v11;
    goto LABEL_31;
  }
  v11 = DwmSetWindowAttribute(*((HWND *)this + 4), 0xAu, &v28, 4u);
  if ( v11 < 0 )
  {
    v19 = 281LL;
    goto LABEL_30;
  }
  WindowLongW = GetWindowLongW(*((HWND *)this + 4), -16);
  SetWindowLongW(*((HWND *)this + 4), -16, WindowLongW | 0x10000000);
  if ( *v3 )
  {
    if ( *((_BYTE *)this + 184) )
    {
      winrt::Windows::Internal::Shell::implementation::TabProxyWindow::SetWindowIconAsync((__int64)this, &v34);
    }
    v20 = (const struct winrt::hstring *)winrt::impl::consume_Windows_Internal_Shell_IRemoteSystem<winrt::Windows::Internal::Shell::IRemoteSystem>::ProviderWindows(
                                           v3,
                                           &v34);
    winrt::Windows::Internal::Shell::implementation::TabProxyWindow::TileId(this, v20);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v34);
    *((_QWORD *)this + 19) = *winrt::impl::consume_Windows_Internal_UI_Shell_IWindowTabView<winrt::Windows::Internal::UI::Shell::IWindowTabView>::TabChanged(
                                (__int64 **)v3,
                                &v34,
                                (__int64 *)this + 18);
  }
  v29 = 0LL;
  if ( winrt::Windows::Foundation::operator!=((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))v3, &v29) )
  {
    v13 = (volatile signed __int32 **)winrt::impl::consume_Windows_Internal_Shell_IRemoteSystem<winrt::Windows::Internal::Shell::IRemoteSystem>::ProviderWindows(
                                        v3,
                                        &v30);
    v14 = v2 | 2;
  }
  else
  {
    v31[0] = &pvData;
    v31[1] = 0LL;
    winrt::hstring::hstring(&v34, (__int64)v31);
    v13 = (volatile signed __int32 **)&v34;
    v14 = v2 | 4;
  }
  v15 = *v13;
  *v13 = 0LL;
  v35 = v15;
  if ( (v14 & 4) != 0 )
  {
    v14 &= ~4u;
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v34);
  }
  if ( (v14 & 2) != 0 )
  {
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v30);
  }
  if ( v15 )
  {
    winrt::Windows::Internal::Shell::implementation::TabProxyWindow::RegisterTaskbarGlom(
      this,
      (const struct winrt::hstring *)&v35);
    winrt::Windows::Internal::Shell::implementation::TabProxyWindow::UpdateTileGuid(this);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v35);
  return 0LL;
}
