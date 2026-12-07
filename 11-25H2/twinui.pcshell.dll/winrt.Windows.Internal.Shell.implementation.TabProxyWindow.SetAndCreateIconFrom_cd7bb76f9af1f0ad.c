/*
 * XREFs of winrt::Windows::Internal::Shell::implementation::TabProxyWindow::SetAndCreateIconFromGlyphAsync$_ResumeCoro$1
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::TabProxyWindow::SetAndCreateIconFromGlyphAsync$_InitCoro$2
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVTextUIController@KeyboardHosting@@UShowShellViewRequestedEventArgs@Shell@UI@WindowsUdk@2@@experimental@std@@@signal_awaiter@impl@winrt@@QEAAXU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVTextUIController@KeyboardHosting@@UShowShellViewRequestedEventArgs@Shell@UI@WindowsUdk@2@@experimental@std@@@experimental@std@@@Z
 *     ??$WindowTabHostIconTimeout@_N@WindowTabHostTelemetry@@SAX$$QEA_N@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1signal_awaiter@impl@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?await_ready@signal_awaiter@impl@winrt@@QEBA_NXZ
 *     ?await_resume@signal_awaiter@impl@winrt@@QEAA_NXZ
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?get_strong@?$implements@VCopilotHotkeyManager@@Uimmersive_shell_component@winrt@@UIImmersiveWindowMessageNotification@@UIApplicationViewChangeListener@@@winrt@@QEAA?AU?$com_ptr@VCopilotHotkeyManager@@@2@XZ
 *     ?GetIconFromGlyphForSize@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@UtagSIZE@@@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?SetEvent_scope_exit@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?SetEvent@details@wil@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?swap@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAXAEAV12@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=4
void __fastcall winrt::Windows::Internal::Shell::implementation::TabProxyWindow::SetAndCreateIconFromGlyphAsync__ResumeCoro_1(
        char *a1)
{
  HDC v1; // rbx
  __int64 v2; // rcx
  __int64 *v3; // rcx
  __int64 *v4; // rax
  __int64 v5; // rcx
  bool v6; // r14
  __int64 v7; // r8
  const char *v8; // r9
  UINT *v9; // r14
  UINT *v10; // r15
  HMONITOR v11; // rax
  void *v12; // rdx
  wil::details *v13; // rcx
  int SystemMetricsForDpi; // eax
  __int64 v15; // r13
  LPARAM *v16; // r14
  __int64 *v17; // rsi
  void *v18; // rdx
  const char *v19; // r9
  wil::details *v20; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  try
  {
    v1 = (HDC)a1;
    switch ( *((_WORD *)a1 + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_33;
      case 2:
        winrt::implements<CopilotHotkeyManager,winrt::immersive_shell_component,IImmersiveWindowMessageNotification,IApplicationViewChangeListener>::get_strong(
          *(_QWORD *)(a1 + 161),
          (__int64 *)a1 + 2);
        *((_BYTE *)v1 + 24) = 0;
        *((_WORD *)v1 + 4) = 4;
        `winrt::resume_background'::`2'::awaitable::await_suspend(v2, v1);
        return;
      case 4:
        v4 = (__int64 *)(*((_QWORD *)a1 + 2) + 160LL);
        *((_QWORD *)a1 + 18) = v4;
        v5 = *v4;
        *((_QWORD *)v1 + 4) = 0LL;
        *((_QWORD *)v1 + 5) = 0LL;
        *((_QWORD *)v1 + 6) = 20000000LL;
        *((_QWORD *)v1 + 7) = v5;
        *((_DWORD *)v1 + 16) = 0;
        *((_QWORD *)v1 + 9) = 0LL;
        *((_DWORD *)v1 + 20) = 0;
        if ( winrt::impl::signal_awaiter::await_ready((HANDLE *)v1 + 4) )
        {
          goto LABEL_12;
        }
        *((_WORD *)v1 + 4) = 6;
        winrt::impl::signal_awaiter::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,KeyboardHosting::TextUIController *,winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs>::promise_type>(
          (winrt::impl::signal_awaiter *)(v1 + 8),
          (__int64)v1);
        return;
      case 5:
        v3 = (__int64 *)(a1 + 16);
        if ( *((_QWORD *)v1 + 2) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v3);
        }
        goto LABEL_33;
      case 6:
LABEL_12:
        v6 = winrt::impl::signal_awaiter::await_resume((winrt::impl::signal_awaiter *)(v1 + 8));
        winrt::impl::signal_awaiter::~signal_awaiter((_TP_WAIT **)v1 + 4);
        if ( v6 )
        {
          _SetEvent_scope_exit___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBA_AV__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_SetEvent_details_wil__YAX0_ZU__integral_constant__K_00_wistd__PEAXPEAX_0A___T_details_wil___details_wil___2_XZ(
            *((_QWORD **)v1 + 18),
            (_QWORD *)v1 + 12,
            v7,
            v8);
          v9 = (UINT *)(v1 + 26);
          *((_DWORD *)v1 + 26) = 0;
          v10 = (UINT *)(v1 + 27);
          *((_DWORD *)v1 + 27) = 0;
          v11 = MonitorFromWindow(0LL, 1u);
          if ( (unsigned int)GetDpiForMonitorInternal((__int64)v11, 0LL, (__int64)(v1 + 26), (__int64)(v1 + 27)) )
          {
            *((_DWORD *)v1 + 28) = GetSystemMetricsForDpi(49, *v9);
            *((_DWORD *)v1 + 29) = GetSystemMetricsForDpi(50, *v10);
            *((_DWORD *)v1 + 30) = GetSystemMetricsForDpi(11, *v9);
            SystemMetricsForDpi = GetSystemMetricsForDpi(12, *v10);
            try
            {
              *((_DWORD *)v1 + 31) = SystemMetricsForDpi;
              v15 = *(_QWORD *)((char *)v1 + 161);
              winrt::Windows::Internal::Shell::implementation::TabProxyWindow::GetIconFromGlyphForSize(
                v15,
                v1 + 32,
                *((_QWORD *)v1 + 14));
              v16 = (LPARAM *)(v1 + 34);
              winrt::Windows::Internal::Shell::implementation::TabProxyWindow::GetIconFromGlyphForSize(
                v15,
                v1 + 34,
                *((_QWORD *)v1 + 15));
              if ( *((_QWORD *)v1 + 16) )
              {
                SendMessageW(*(HWND *)(v15 + 32), 0x80u, 0LL, *((_QWORD *)v1 + 16));
                v17 = (__int64 *)(v1 + 4);
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>::swap(
                  (HICON *)(*((_QWORD *)v1 + 2) + 88LL),
                  (HICON *)v1 + 16);
              }
              else
              {
                v17 = (__int64 *)(v1 + 4);
              }
              if ( *v16 )
              {
                SendMessageW(*(HWND *)(v15 + 32), 0x80u, 1uLL, *v16);
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>::swap(
                  (HICON *)(*v17 + 96),
                  (HICON *)v1 + 17);
                v16 = (LPARAM *)(v1 + 34);
              }
              wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>((HICON *)v16);
              wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>((HICON *)v1 + 16);
            }
            catch ( ... )
            {
              wil::details::in1diag3::Log_CaughtException(
                retaddr,
                (void *)0x1CF,
                (unsigned int)"pcshell\\twinui\\windowtabhost\\lib\\tabproxywindow.cpp",
                v19);
              v17 = (__int64 *)(a1 + 16);
              v1 = (HDC)a1;
            }
            v20 = (wil::details *)*((_QWORD *)v1 + 12);
            if ( v20 )
            {
              wil::details::SetEvent(v20, v18);
            }
            if ( *v17 )
            {
              winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v17);
            }
          }
          else
          {
            v13 = (wil::details *)*((_QWORD *)v1 + 12);
            if ( v13 )
            {
              wil::details::SetEvent(v13, v12);
            }
            if ( *((_QWORD *)v1 + 2) )
            {
              winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)v1 + 2);
            }
          }
        }
        else
        {
          *((_BYTE *)v1 + 88) = 1;
          WindowTabHostTelemetry::WindowTabHostIconTimeout<bool>((char *)v1 + 88);
          if ( *((_QWORD *)v1 + 2) )
          {
            winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)v1 + 2);
          }
        }
        goto LABEL_33;
      case 7:
        winrt::impl::signal_awaiter::~signal_awaiter((_TP_WAIT **)a1 + 4);
        if ( *((_QWORD *)v1 + 2) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)v1 + 2);
        }
LABEL_33:
        if ( *((_WORD *)v1 + 5) )
        {
          operator delete(v1, (const struct std::nothrow_t *)0xB0);
        }
        break;
      default:
        __debugbreak();
        break;
    }
  }
  catch ( ... )
  {
    *((_WORD *)a1 + 4) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception();
  }
}
