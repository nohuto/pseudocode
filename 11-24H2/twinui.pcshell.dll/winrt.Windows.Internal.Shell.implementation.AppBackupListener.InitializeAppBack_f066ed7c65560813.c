/*
 * XREFs of winrt::Windows::Internal::Shell::implementation::AppBackupListener::InitializeAppBackupListenerAsync$_ResumeCoro$1
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::AppBackupListener::InitializeAppBackupListenerAsync$_InitCoro$2
 * Callees:
 *     ??$create_instance@UIIdentityStore2@@@winrt@@YA?A_PAEBUguid@0@IPEAX@Z
 *     ??$Info@AEAY0BO@$$CBG@CAppBackupListenerTelemetry@@SAXAEAY0BO@$$CBG@Z
 *     ??$NullAlloc_Error@AEAY0EB@$$CBG@CAppBackupListenerTelemetry@@SAXAEAY0EB@$$CBG@Z
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_DSREG_JOIN_INFO@@P6AXPEAU1@@Z$1?DsrFreeJoinInfo@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_DSREG_JOIN_INFO@@P6AXPEAU1@@Z$1?DsrFreeJoinInfo@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_OptimizationsInApplistBackup@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?BackupAppCompatInfoOnStart@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?BuildRegistryKeyMap@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?get_strong@?$implements@VCopilotHotkeyManager@@Uimmersive_shell_component@winrt@@UIImmersiveWindowMessageNotification@@UIApplicationViewChangeListener@@@winrt@@QEAA?AU?$com_ptr@VCopilotHotkeyManager@@@2@XZ
 *     ?RegisterCompatFileWatcher@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?RegisterCompatJsonWriteTimeRegistryWatcher@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?RegisterDeveloperModeRegistryWatcher@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?RegisterPackageListeners@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?RegisterRegistryWatchers@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?RegisterUserIntentRegistryWatcher@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?RegisterUTMListeners@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?SetAppListBackupAccountTypeRegKeyForStateCapture@implementation@Shell@Internal@Windows@winrt@@YAXW4_LSA_USER_ACCOUNT_TYPE@@@Z
 *     ?SetIsHybridRegKeyForStateCapture@implementation@Shell@Internal@Windows@winrt@@YAX_N@Z
 *     ?SetIsMSARegKeyForStateCapture@implementation@Shell@Internal@Windows@winrt@@YAX_N@Z
 *     ?SetLastAppBackupListenerStartTimeForStateCapture@implementation@Shell@Internal@Windows@winrt@@YAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TriggerCompatBackupIfUserJsonImpacted@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAX_N@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::InitializeAppBackupListenerAsync__ResumeCoro_1(
        char *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rcx
  winrt::Windows::Internal::Shell::implementation *v4; // rcx
  signed int v5; // r8d
  _DWORD *v6; // r15
  int v7; // eax
  winrt::Windows::Internal::Shell::implementation *v8; // rcx
  int *v9; // rsi
  char v10; // r13
  char v11; // r14
  int v12; // eax
  char v13; // r15
  _QWORD *v14; // r15
  int JoinInfo; // eax
  winrt::Windows::Internal::Shell::implementation *v16; // rcx
  winrt::Windows::Internal::Shell::implementation::AppBackupListener *v17; // rsi
  __int64 v18; // rcx
  winrt::Windows::Internal::Shell::implementation::AppBackupListener *v19; // rcx
  int v20; // [rsp+20h] [rbp-78h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  try
  {
    HIWORD(v20) = *((_WORD *)a1 + 4);
    switch ( HIWORD(v20) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_41;
      case 2:
        winrt::implements<CopilotHotkeyManager,winrt::immersive_shell_component,IImmersiveWindowMessageNotification,IApplicationViewChangeListener>::get_strong(
          *(_QWORD *)(a1 + 97),
          (__int64 *)a1 + 2);
        a1[24] = 0;
        *((_WORD *)a1 + 4) = 4;
        `winrt::resume_background'::`2'::awaitable::await_suspend(v2, a1);
        return;
      case 4:
        CAppBackupListenerTelemetry::Info<unsigned short const (&)[30]>((__int64)a1);
        winrt::Windows::Internal::Shell::implementation::SetLastAppBackupListenerStartTimeForStateCapture(v4);
        *((_DWORD *)a1 + 8) = 819237446;
        *((_DWORD *)a1 + 9) = 1180684823;
        *((_DWORD *)a1 + 10) = -1649669200;
        *((_DWORD *)a1 + 11) = -1221696035;
        winrt::create_instance<IIdentityStore2>((_QWORD *)a1 + 6, (const IID *)a1 + 2, v5);
        v6 = a1 + 56;
        *((_DWORD *)a1 + 14) = 0;
        v7 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)a1 + 6) + 48LL))(*((_QWORD *)a1 + 6), a1 + 56);
        v8 = retaddr;
        if ( v7 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            247LL,
            (__int64)"pcshell\\twinui\\appbackuplistener\\lib\\appbackuplistener.cpp",
            (const char *)(unsigned int)v7,
            v20);
        }
        v9 = (int *)(a1 + 60);
        *((_DWORD *)a1 + 15) = 0;
        v10 = 0;
        v11 = 0;
        if ( *v6 == 1 || *v6 == 2 )
        {
          v10 = 1;
          *v9 = 4;
        }
        else
        {
          v12 = LsaLookupUserAccountType(0LL, (__int64)(a1 + 60)) | 0x10000000;
          v8 = retaddr;
          if ( v12 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              263LL,
              (__int64)"pcshell\\twinui\\appbackuplistener\\lib\\appbackuplistener.cpp",
              (const char *)(unsigned int)v12,
              v20);
          }
          if ( *v9 == 5 )
          {
            v13 = 1;
            goto LABEL_27;
          }
          if ( *v9 == 2 || *v9 == 3 )
          {
            v14 = a1 + 64;
            *((_QWORD *)a1 + 8) = 0LL;
            *((_QWORD *)a1 + 9) = a1 + 64;
            *((_QWORD *)a1 + 10) = 0LL;
            a1[88] = 1;
            JoinInfo = DsrGetJoinInfo(0LL);
            if ( JoinInfo >= 0 )
            {
              v10 = 1;
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                276LL,
                (__int64)"pcshell\\twinui\\appbackuplistener\\lib\\appbackuplistener.cpp",
                (const char *)(unsigned int)JoinInfo);
            }
            wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DSREG_JOIN_INFO *,void (*)(_DSREG_JOIN_INFO *),&void DsrFreeJoinInfo(_DSREG_JOIN_INFO *),wistd::integral_constant<unsigned __int64,0>,_DSREG_JOIN_INFO *,_DSREG_JOIN_INFO *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DSREG_JOIN_INFO *,void (*)(_DSREG_JOIN_INFO *),&void DsrFreeJoinInfo(_DSREG_JOIN_INFO *),wistd::integral_constant<unsigned __int64,0>,_DSREG_JOIN_INFO *,_DSREG_JOIN_INFO *,0,std::nullptr_t>>>>((__int64)(a1 + 72));
            if ( v10 && *v14 && *(_DWORD *)*v14 )
            {
              v11 = 1;
            }
            wil::details::unique_storage<wil::details::resource_policy<_DSREG_JOIN_INFO *,void (*)(_DSREG_JOIN_INFO *),&void DsrFreeJoinInfo(_DSREG_JOIN_INFO *),wistd::integral_constant<unsigned __int64,0>,_DSREG_JOIN_INFO *,_DSREG_JOIN_INFO *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_DSREG_JOIN_INFO *,void (*)(_DSREG_JOIN_INFO *),&void DsrFreeJoinInfo(_DSREG_JOIN_INFO *),wistd::integral_constant<unsigned __int64,0>,_DSREG_JOIN_INFO *,_DSREG_JOIN_INFO *,0,std::nullptr_t>>((__int64 *)a1 + 8);
            v10 = 0;
          }
        }
        v13 = 0;
LABEL_27:
        LOBYTE(v8) = v10;
        winrt::Windows::Internal::Shell::implementation::SetIsMSARegKeyForStateCapture(v8);
        LOBYTE(v16) = v11;
        winrt::Windows::Internal::Shell::implementation::SetIsHybridRegKeyForStateCapture(v16);
        winrt::Windows::Internal::Shell::implementation::SetAppListBackupAccountTypeRegKeyForStateCapture(*v9);
        if ( v10 || v13 || v11 )
        {
          v17 = *(winrt::Windows::Internal::Shell::implementation::AppBackupListener **)(a1 + 97);
          winrt::Windows::Internal::Shell::implementation::AppBackupListener::BuildRegistryKeyMap(v17);
          if ( *((_QWORD *)v17 + 12) )
          {
            winrt::Windows::Internal::Shell::implementation::AppBackupListener::RegisterPackageListeners(v17);
          }
          else
          {
            CAppBackupListenerTelemetry::NullAlloc_Error<unsigned short const (&)[65]>(v18);
          }
          winrt::Windows::Internal::Shell::implementation::AppBackupListener::RegisterRegistryWatchers(v17);
          winrt::Windows::Internal::Shell::implementation::AppBackupListener::RegisterUTMListeners(v17);
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_OptimizationsInApplistBackup>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_OptimizationsInApplistBackup>::GetImpl'::`2'::impl) )
          {
            winrt::Windows::Internal::Shell::implementation::AppBackupListener::TriggerCompatBackupIfUserJsonImpacted(v19);
            winrt::Windows::Internal::Shell::implementation::AppBackupListener::RegisterCompatJsonWriteTimeRegistryWatcher((wil::details::registry_watcher_state **)v17);
          }
          else
          {
            winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppCompatInfoOnStart(v17);
            winrt::Windows::Internal::Shell::implementation::AppBackupListener::RegisterCompatFileWatcher(v17);
          }
          winrt::Windows::Internal::Shell::implementation::AppBackupListener::RegisterDeveloperModeRegistryWatcher((wil::details::registry_watcher_state **)v17);
          winrt::Windows::Internal::Shell::implementation::AppBackupListener::RegisterUserIntentRegistryWatcher((wil::details::registry_watcher_state **)v17);
        }
        if ( *((_QWORD *)a1 + 6) )
        {
          winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)a1 + 6);
        }
        if ( *((_QWORD *)a1 + 2) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)a1 + 2);
        }
LABEL_41:
        if ( *((_WORD *)a1 + 5) )
        {
          operator delete(a1, (const struct std::nothrow_t *)0x70);
        }
        break;
      case 5:
        v3 = (__int64 *)(a1 + 16);
        if ( *((_QWORD *)a1 + 2) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v3);
        }
        goto LABEL_41;
      default:
        __debugbreak();
        return;
    }
  }
  catch ( ... )
  {
    *((_WORD *)a1 + 4) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
