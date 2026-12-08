/*
 * XREFs of _lambda_9b2e4be1f77aceccb042321b41b7d597_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_9b2e4be1f77aceccb042321b41b7d597__void_winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension_::_Do_call
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AnimationData@?$consume_WindowsUdk_UI_Shell_IShellViewAnimationProperties@UIShellViewAnimationProperties@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?AnimationProperties@?$consume_WindowsUdk_UI_Shell_IShowShellViewOptions2@UShowShellViewOptions@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ApproveProcessesForAnimation@?$consume_Windows_UI_Internal_Input_IInputGestureManager@UIInputGestureManager@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@U?$array_view@$$CBI@3@@Z
 *     ?BackupDeveloperModeAsync@?$consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7@UIAppListBackupExtensionStatics7@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?DisableWindowHardeningPolicy@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CAJXZ
 *     ?GetForCurrentProcess@InputSite@Input@Internal@UI@Windows@winrt@@SA@XZ
 *     ?GetForInputSite@InputGestureManager@Input@Internal@UI@Windows@winrt@@SA@AEBUInputSite@23456@@Z
 *     ?GetWidgetsAppProcessId@?$consume_WindowsUdk_UI_Shell_Dashboard_IDashboardExtension6@UDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Show@?$consume_WindowsUdk_UI_Shell_Dashboard_IDashboardExtension5@UDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUguid@3@AEBW4DashboardInvokeType@Dashboard@Shell@UI@WindowsUdk@3@AEBURect@Foundation@Windows@3@_KAEBUGestureAnimationData@Input@893@@Z
 *     ?Show@?$consume_WindowsUdk_UI_Shell_Dashboard_IDashboardExtension@UIDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUguid@3@AEBW4DashboardInvokeType@Dashboard@Shell@UI@WindowsUdk@3@AEBURect@Foundation@Windows@3@@Z
 *     ?Size@?$consume_Windows_Storage_Streams_IRandomAccessStream@UIRandomAccessStream@Streams@Storage@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?StartSwipe@?$consume_WindowsUdk_UI_Shell_Dashboard_IDashboardExtension@UIDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUguid@3@AEBUPoint@Foundation@Windows@3@@Z
 *     ?value@?$optional@W4ShellView@Shell@UI@WindowsUdk@winrt@@@std@@QEGAAAEAW4ShellView@Shell@UI@WindowsUdk@winrt@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
void __fastcall lambda_9b2e4be1f77aceccb042321b41b7d597_::operator()(__int64 a1, IUnknown **a2)
{
  int v4; // eax
  HRESULT v5; // eax
  IUnknown *v6; // rcx
  __int64 v7; // rax
  _QWORD *v8; // rax
  __int64 *v9; // rax
  __int128 *v10; // rdi
  _QWORD *v11; // rax
  __int64 *v12; // rax
  __int64 v13; // rbx
  unsigned int *v14; // rax
  char v15; // r9
  __int16 v16; // r8
  __int16 v17; // dx
  float v18; // xmm1_4
  char v19; // r8
  __int16 v20; // dx
  __int16 v21; // cx
  unsigned int *v22; // rax
  char v23; // r9
  __int16 v24; // r8
  __int16 v25; // dx
  __int64 v26; // [rsp+30h] [rbp-39h] BYREF
  __int64 v27; // [rsp+38h] [rbp-31h] BYREF
  _BYTE v28[8]; // [rsp+40h] [rbp-29h] BYREF
  __int64 v29; // [rsp+48h] [rbp-21h] BYREF
  __int64 v30; // [rsp+50h] [rbp-19h] BYREF
  __int64 v31; // [rsp+58h] [rbp-11h] BYREF
  _QWORD v32[2]; // [rsp+60h] [rbp-9h] BYREF
  __int64 v33; // [rsp+70h] [rbp+7h] BYREF
  __int128 v34; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v32[1] = a2;
  if ( *(_BYTE *)(a1 + 48) )
  {
    v4 = winrt::Windows::Internal::Shell::implementation::DashboardManager::DisableWindowHardeningPolicy();
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1964LL,
        (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
        (const char *)(unsigned int)v4);
    }
    v5 = CoAllowSetForegroundWindow(*a2, 0LL);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1965LL,
        (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
        (const char *)(unsigned int)v5);
    }
  }
  if ( *(_BYTE *)(a1 + 28) && *(_DWORD *)(a1 + 24) == 3 )
  {
    v6 = *a2;
    if ( *a2 )
    {
      v26 = 0LL;
      ((void (__fastcall *)(IUnknown *, void *, __int64 *))v6->lpVtbl->QueryInterface)(
        v6,
        &winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::Dashboard::IDashboardExtension6>,
        &v26);
      v7 = v26;
      v29 = v26;
    }
    else
    {
      v29 = 0LL;
      v7 = 0LL;
    }
    if ( v7 )
    {
      winrt::Windows::UI::Internal::Input::InputSite::GetForCurrentProcess(&v27);
      winrt::Windows::UI::Internal::Input::InputGestureManager::GetForInputSite(
        (const struct winrt::Windows::UI::Internal::Input::InputSite *)v28,
        &v27);
      LODWORD(v26) = winrt::impl::consume_WindowsUdk_UI_Shell_Dashboard_IDashboardExtension6<winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension>::GetWidgetsAppProcessId((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2);
      *(_QWORD *)&v34 = &v26;
      DWORD2(v34) = 1;
      winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureManager<winrt::Windows::UI::Internal::Input::IInputGestureManager>::ApproveProcessesForAnimation(
        (__int64)v28,
        &v34);
      v8 = winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
             (RTL_SRWLOCK *)(a1 + 64),
             v32);
      v9 = winrt::impl::consume_WindowsUdk_UI_Shell_IShowShellViewOptions2<winrt::WindowsUdk::UI::Shell::ShowShellViewOptions>::AnimationProperties(
             (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v8,
             &v31);
      v10 = (__int128 *)winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewAnimationProperties<winrt::WindowsUdk::UI::Shell::IShellViewAnimationProperties>::AnimationData(
                          v9,
                          &v33);
      v11 = winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
              (RTL_SRWLOCK *)(a1 + 64),
              &v30);
      v12 = winrt::impl::consume_WindowsUdk_UI_Shell_IShowShellViewOptions2<winrt::WindowsUdk::UI::Shell::ShowShellViewOptions>::AnimationProperties(
              (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v11,
              &v26);
      v13 = winrt::impl::consume_Windows_Storage_Streams_IRandomAccessStream<winrt::Windows::Storage::Streams::IRandomAccessStream>::Size(v12);
      v14 = (unsigned int *)std::optional<enum winrt::WindowsUdk::UI::Shell::ShellView>::value(a1 + 24);
      v15 = *(_BYTE *)(a1 + 16);
      v16 = *(_WORD *)(a1 + 14);
      v17 = *(_WORD *)(a1 + 12);
      LODWORD(v34) = *(_DWORD *)(a1 + 8);
      WORD2(v34) = v17;
      WORD3(v34) = v16;
      BYTE8(v34) = v15;
      *(_DWORD *)((char *)&v34 + 9) = *(_DWORD *)(a1 + 17);
      *(_WORD *)((char *)&v34 + 13) = *(_WORD *)(a1 + 21);
      HIBYTE(v34) = *(_BYTE *)(a1 + 23);
      winrt::impl::consume_WindowsUdk_UI_Shell_Dashboard_IDashboardExtension5<winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension>::Show(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
        &v34,
        v14,
        (__int128 *)(a1 + 32),
        v13,
        v10);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v26);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v30);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v31);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v32);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v28);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v27);
    }
    else
    {
      v18 = (float)*(int *)(a1 + 56);
      *(float *)&v27 = (float)*(int *)(a1 + 52);
      *((float *)&v27 + 1) = v18;
      v19 = *(_BYTE *)(a1 + 16);
      v20 = *(_WORD *)(a1 + 14);
      v21 = *(_WORD *)(a1 + 12);
      LODWORD(v34) = *(_DWORD *)(a1 + 8);
      WORD2(v34) = v21;
      WORD3(v34) = v20;
      BYTE8(v34) = v19;
      *(_DWORD *)((char *)&v34 + 9) = *(_DWORD *)(a1 + 17);
      *(_WORD *)((char *)&v34 + 13) = *(_WORD *)(a1 + 21);
      HIBYTE(v34) = *(_BYTE *)(a1 + 23);
      winrt::impl::consume_WindowsUdk_UI_Shell_Dashboard_IDashboardExtension<winrt::WindowsUdk::UI::Shell::Dashboard::IDashboardExtension>::StartSwipe(
        (__int64 *)a2,
        &v34,
        &v27);
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v29);
  }
  else
  {
    v22 = (unsigned int *)std::optional<enum winrt::WindowsUdk::UI::Shell::ShellView>::value(a1 + 24);
    v23 = *(_BYTE *)(a1 + 16);
    v24 = *(_WORD *)(a1 + 14);
    v25 = *(_WORD *)(a1 + 12);
    LODWORD(v34) = *(_DWORD *)(a1 + 8);
    WORD2(v34) = v25;
    WORD3(v34) = v24;
    BYTE8(v34) = v23;
    *(_DWORD *)((char *)&v34 + 9) = *(_DWORD *)(a1 + 17);
    *(_WORD *)((char *)&v34 + 13) = *(_WORD *)(a1 + 21);
    HIBYTE(v34) = *(_BYTE *)(a1 + 23);
    winrt::impl::consume_WindowsUdk_UI_Shell_Dashboard_IDashboardExtension<winrt::WindowsUdk::UI::Shell::Dashboard::IDashboardExtension>::Show(
      (__int64 **)a2,
      &v34,
      v22,
      (__int128 *)(a1 + 32));
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)a2);
}
