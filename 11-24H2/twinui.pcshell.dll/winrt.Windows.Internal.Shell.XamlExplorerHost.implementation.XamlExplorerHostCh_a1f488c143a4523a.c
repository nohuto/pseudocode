/*
 * XREFs of ?Initialize@XamlExplorerHostChildWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAAXV?$optional@PEAUHWND__@@@std@@@Z
 * Callers:
 *     ??0XamlExplorerHostChildWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@_K0AEBUhstring@6@@Z
 *     ??0XamlExplorerHostChildWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@_KAEBUhstring@6@@Z
 * Callees:
 *     ??$as@UIDesktopWindowXamlSourceNative2@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UIDesktopWindowXamlSourceNative2@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$as@UIWindowPrivate@Xaml@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUIWindowPrivate@Xaml@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??0DesktopWindowXamlSource@Hosting@Xaml@UI@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?Current@Window@Xaml@UI@Windows@winrt@@SA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostChildWindow::Initialize(
        __int64 a1,
        __int64 a2)
{
  struct IUnknown *v4; // rax
  __int64 *v5; // rbx
  _QWORD *v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rax
  signed int v9; // eax
  __int64 v10; // r8
  signed int v11; // eax
  __int64 v12; // r8
  _QWORD *v13; // rax
  __int64 v14; // rdx
  signed int v15; // eax
  __int64 v16; // r8
  __int64 v18; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v19; // [rsp+48h] [rbp-18h] BYREF
  __int128 v20; // [rsp+50h] [rbp-10h]
  __int64 v21; // [rsp+80h] [rbp+20h] BYREF
  __int64 v22; // [rsp+90h] [rbp+30h] BYREF

  v4 = (struct IUnknown *)winrt::Windows::UI::Xaml::Hosting::DesktopWindowXamlSource::DesktopWindowXamlSource((winrt::Windows::UI::Xaml::Hosting::DesktopWindowXamlSource *)&v21);
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)(a1 + 32), v4);
  if ( v21 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v21);
  }
  winrt::impl::as<IDesktopWindowXamlSourceNative2,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v18,
    *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))(a1 + 32));
  v5 = (__int64 *)(a1 + 56);
  v6 = (_QWORD *)(a1 + 56);
  if ( (__int64 *)(a1 + 56) == &v18 )
  {
    v8 = v18;
  }
  else
  {
    if ( *v5 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)(a1 + 56));
      v6 = (_QWORD *)(a1 + 56);
    }
    v7 = v18;
    v8 = 0LL;
    v18 = 0LL;
    *v5 = v7;
  }
  if ( v8 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v18);
  }
  v19 = 0;
  v20 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v5 + 24LL))(*v5, *(_QWORD *)(a1 + 80));
  if ( v9 < 0 )
  {
    winrt::throw_hresult(v9, &v19, v10);
  }
  v19 = 0;
  v20 = 0LL;
  v11 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v6 + 32LL))(*v6, a1 + 64);
  if ( v11 < 0 )
  {
    winrt::throw_hresult(v11, &v19, v12);
  }
  v13 = winrt::Windows::UI::Xaml::Window::Current(&v21);
  winrt::impl::as<winrt::Windows::UI::Xaml::IWindowPrivate,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v22,
    (__int64 (__fastcall ***)(_QWORD, void *, _QWORD **))*v13);
  if ( v21 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v21);
  }
  v19 = 0;
  v20 = 0LL;
  LOBYTE(v14) = 1;
  v15 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 56LL))(v22, v14);
  if ( v15 < 0 )
  {
    winrt::throw_hresult(v15, &v19, v16);
  }
  if ( *(_BYTE *)(a2 + 8) )
  {
    SetWindowPos(*(HWND *)(a1 + 64), *(HWND *)a2, 0, 0, 0, 0, 0x213u);
  }
  ShowWindow(*(HWND *)(a1 + 64), 8);
  return winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v22);
}
