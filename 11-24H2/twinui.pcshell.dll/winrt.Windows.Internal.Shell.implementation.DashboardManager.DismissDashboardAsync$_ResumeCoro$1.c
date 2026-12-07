/*
 * XREFs of winrt::Windows::Internal::Shell::implementation::DashboardManager::DismissDashboardAsync$_ResumeCoro$1
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::DismissDashboardAsync$_InitCoro$2
 * Callees:
 *     ??$DashboardInteracted@Uguid@winrt@@IAEA_NPEBGPEBGAEAY0BG@$$CBGAEAPEBG@DashboardManagerTelemetry@@SAX$$QEAUguid@winrt@@$$QEAIAEA_N$$QEAPEBG3AEAY0BG@$$CBGAEAPEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_49686193@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AnimationProperties@?$consume_WindowsUdk_UI_Shell_IDismissShellViewOptions2@UDismissShellViewOptions@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?BackupDeveloperModeAsync@?$consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7@UIAppListBackupExtensionStatics7@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?CallDashboardExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAJ$$QEAV?$function@$$A6AXUDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@Z@std@@V?$basic_string_view@GU?$char_traits@G@std@@@8@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@8@@Z
 *     ?Clipboard@?$consume_WindowsUdk_ApplicationModel_OnScreenInput_IKnownOnScreenInputUriSchemesStatics@UIKnownOnScreenInputUriSchemesStatics@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?get_strong@?$implements@VCopilotHotkeyManager@@Uimmersive_shell_component@winrt@@UIImmersiveWindowMessageNotification@@UIApplicationViewChangeListener@@@winrt@@QEAA?AU?$com_ptr@VCopilotHotkeyManager@@@2@XZ
 *     ?GetDashboardAppExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUAppExtension@AppExtensions@ApplicationModel@WindowsUdk@6@XZ
 *     ?GetDeferral@?$consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs@UIDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetInvokeTypeFromContextAndAnimationProperties@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXUhstring@6@UShellViewAnimationProperties@3UI@WindowsUdk@6@AEAV?$optional@W4DashboardInvokeType@Dashboard@Shell@UI@WindowsUdk@winrt@@@std@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?HitTestResult@?$consume_WindowsUdk_UI_Shell_IWindowDraggingEventArgs@UIWindowDraggingEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IsDashboardVisible@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?value@?$optional@W4DashboardInvokeType@Dashboard@Shell@UI@WindowsUdk@winrt@@@std@@QEGAAAEAW4DashboardInvokeType@Dashboard@Shell@UI@WindowsUdk@winrt@@XZ
 *     __security_check_cookie
 *     _anonymous_namespace_::DashboardExtensionVersion::_DashboardExtensionVersion
 *     _anonymous_namespace_::TryGetAvailableDashboardExtensionVersion
 *     _anonymous_namespace_::TryGetAvailableDashboardExtensionVersion_0
 *     _anonymous_namespace_::TryGetDashboardPackageName
 *     _anonymous_namespace_::TryGetDashboardPackageName_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::_Optional_construct_base__anonymous_namespace_::DashboardExtensionVersion_::_Assign__anonymous_namespace_::DashboardExtensionVersion_
 *     std::_Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_::__Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_
 *     std::optional__anonymous_namespace_::DashboardExtensionVersion_::value
 */

// Hidden C++ exception states: #wind=11 #try_helpers=1
void __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::DismissDashboardAsync__ResumeCoro_1(
        char *a1)
{
  char *v1; // rdi
  __int64 v2; // rcx
  __int64 *v3; // r15
  __int64 *v4; // rax
  winrt::hstring *v5; // rax
  const OLECHAR *v6; // rax
  unsigned int v7; // ebx
  void **v8; // r14
  _QWORD *v9; // rax
  __int64 *v10; // rax
  volatile signed __int32 **v11; // rax
  _QWORD *v12; // r13
  __int64 v13; // rcx
  void **v14; // rbx
  winrt::impl::implements_delegate_base **DashboardAppExtension; // rax
  void **DashboardPackageName; // rax
  winrt::impl::implements_delegate_base **v17; // rax
  __int64 v18; // r15
  __int64 AvailableDashboardExtensionVersion; // rax
  const WCHAR *v20; // rax
  _DWORD *v21; // rax
  _BYTE *v22; // r15
  const char *v23; // r9
  void *v25; // rcx
  void *v26; // rcx
  __int128 v27; // xmm1
  __int64 v28; // xmm0_8
  char *v29; // rdx
  int v30; // [rsp+28h] [rbp-210h]
  bool v31; // [rsp+40h] [rbp-1F8h]
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v32; // [rsp+48h] [rbp-1F0h]
  _BYTE *v33; // [rsp+48h] [rbp-1F0h]
  const WCHAR **v35; // [rsp+50h] [rbp-1E8h]
  winrt::Windows::Internal::Shell::implementation::DashboardManager *v38; // [rsp+68h] [rbp-1D0h]
  _DWORD *v39; // [rsp+70h] [rbp-1C8h]
  winrt::Windows::Internal::Shell::implementation::DashboardManager *v40; // [rsp+78h] [rbp-1C0h]
  _QWORD *v42; // [rsp+98h] [rbp-1A0h]
  _QWORD *v43; // [rsp+A0h] [rbp-198h]
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+0h]

  try
  {
    v1 = a1;
    switch ( *((_WORD *)a1 + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_36;
      case 2:
        winrt::implements<CopilotHotkeyManager,winrt::immersive_shell_component,IImmersiveWindowMessageNotification,IApplicationViewChangeListener>::get_strong(
          *(_QWORD *)(a1 + 641),
          (__int64 *)a1 + 2);
        *((_QWORD *)v1 + 78) = v1 + 9;
        winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IDismissShellViewRequestedEventArgs>::GetDeferral(
          (__int64 *)(v1 + 649),
          (_QWORD *)v1 + 3);
        v1[32] = 0;
        *((_WORD *)v1 + 4) = 4;
        `winrt::resume_background'::`2'::awaitable::await_suspend(v2, v1);
        return;
      case 4:
        v39 = a1 + 40;
        *(_OWORD *)(a1 + 40) = 0LL;
        v3 = (__int64 *)(*((_QWORD *)a1 + 78) + 640LL);
        v4 = winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
               v3,
               (_QWORD *)a1 + 7);
        v5 = (winrt::hstring *)winrt::impl::consume_WindowsUdk_ApplicationModel_OnScreenInput_IKnownOnScreenInputUriSchemesStatics<winrt::WindowsUdk::ApplicationModel::OnScreenInput::IKnownOnScreenInputUriSchemesStatics>::Clipboard(
                                 v4,
                                 (_QWORD *)v1 + 8);
        v6 = winrt::hstring::c_str(v5);
        v7 = (unsigned int)IIDFromString(v6, (LPIID)(v1 + 40)) >> 31;
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v1 + 8);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v1 + 56));
        if ( (_BYTE)v7 )
        {
          CoCreateGuid((GUID *)(v1 + 40));
        }
        v1[76] = 0;
        v8 = (void **)(v1 + 80);
        *((_OWORD *)v1 + 5) = 0LL;
        *((_QWORD *)v1 + 12) = 0LL;
        v43 = v1 + 104;
        *((_QWORD *)v1 + 13) = 7LL;
        *((_WORD *)v1 + 40) = 0;
        *((_QWORD *)v1 + 15) = v1 + 112;
        v9 = winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
               v3,
               (_QWORD *)v1 + 16);
        v32 = (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewOptions2<winrt::WindowsUdk::UI::Shell::DismissShellViewOptions>::AnimationProperties(
                                                                                                    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v9,
                                                                                                    (_QWORD *)v1 + 14);
        v10 = winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
                v3,
                (_QWORD *)v1 + 18);
        v11 = (volatile signed __int32 **)winrt::impl::consume_WindowsUdk_UI_Shell_IWindowDraggingEventArgs<winrt::WindowsUdk::UI::Shell::IWindowDraggingEventArgs>::HitTestResult(
                                            v10,
                                            (_QWORD *)v1 + 17);
        v12 = v1 + 72;
        winrt::Windows::Internal::Shell::implementation::DashboardManager::GetInvokeTypeFromContextAndAnimationProperties(
          v13,
          v11,
          v32,
          (const WCHAR **)v1 + 9,
          (_WORD *)v1 + 40);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v1 + 144));
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v1 + 128));
        v14 = (void **)(v1 + 152);
        *(_OWORD *)(v1 + 152) = 0LL;
        *((_QWORD *)v1 + 21) = 0LL;
        v42 = v1 + 176;
        *((_QWORD *)v1 + 22) = 7LL;
        *((_WORD *)v1 + 76) = 0;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl) )
        {
          DashboardAppExtension = winrt::Windows::Internal::Shell::implementation::DashboardManager::GetDashboardAppExtension(
                                    *(_QWORD *)(v1 + 641),
                                    (winrt::impl::implements_delegate_base **)v1 + 23);
          DashboardPackageName = anonymous_namespace_::TryGetDashboardPackageName(
                                   (void **)v1 + 24,
                                   (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)DashboardAppExtension);
          std::wstring::operator=((__int64)(v1 + 152), (__int64)DashboardPackageName);
          std::wstring::_Tidy_deallocate((void **)v1 + 24);
        }
        else
        {
          anonymous_namespace_::TryGetDashboardPackageName_0((_QWORD *)v1 + 19);
        }
        v1[280] = 0;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl) )
        {
          v17 = winrt::Windows::Internal::Shell::implementation::DashboardManager::GetDashboardAppExtension(
                  *(_QWORD *)(v1 + 641),
                  (winrt::impl::implements_delegate_base **)v1 + 36);
          v18 = (__int64)(v1 + 296);
          AvailableDashboardExtensionVersion = anonymous_namespace_::TryGetAvailableDashboardExtensionVersion(
                                                 (__int64)(v1 + 296),
                                                 (volatile signed __int32 *)v17);
        }
        else
        {
          v18 = (__int64)(v1 + 360);
          AvailableDashboardExtensionVersion = anonymous_namespace_::TryGetAvailableDashboardExtensionVersion_0((__int64)(v1 + 360));
        }
        if ( *(_BYTE *)(AvailableDashboardExtensionVersion + 56) )
        {
          std::_Optional_construct_base__anonymous_namespace_::DashboardExtensionVersion_::_Assign__anonymous_namespace_::DashboardExtensionVersion_(
            (__int64)(v1 + 224),
            AvailableDashboardExtensionVersion);
        }
        else if ( v1[280] )
        {
          anonymous_namespace_::DashboardExtensionVersion::_DashboardExtensionVersion((__int64)(v1 + 224));
          v1[280] = 0;
        }
        std::_Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_::__Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_(v18);
        if ( v1[280] )
        {
          v20 = (const WCHAR *)(std::optional__anonymous_namespace_::DashboardExtensionVersion_::value((__int64)(v1 + 224))
                              + 24);
          if ( *((_QWORD *)v20 + 3) > 7uLL )
          {
            v20 = *(const WCHAR **)v20;
          }
        }
        else
        {
          v20 = &pvData;
        }
        v35 = (const WCHAR **)(v1 + 424);
        *((_QWORD *)v1 + 53) = v20;
        if ( v1[76] )
        {
          v21 = (_DWORD *)std::optional<enum winrt::WindowsUdk::UI::Shell::Dashboard::DashboardInvokeType>::value((__int64)(v1 + 72));
          try
          {
            v31 = *v21 != 6;
            v22 = v1 + 432;
            v33 = v1 + 432;
            v1[432] = 0;
            v38 = *(winrt::Windows::Internal::Shell::implementation::DashboardManager **)(v1 + 641);
            v40 = v38;
            v1[432] = winrt::Windows::Internal::Shell::implementation::DashboardManager::IsDashboardVisible(v38);
          }
          catch ( ... )
          {
            wil::details::in1diag3::Log_CaughtException(
              retaddr,
              (void *)0x81C,
              (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
              v23);
            v38 = v40;
            v22 = v33;
            v12 = v1 + 72;
            v14 = (void **)(v1 + 152);
            v8 = (void **)(v1 + 80);
            v1 = a1;
          }
          v25 = v14;
          if ( *v42 > 7uLL )
          {
            v25 = *v14;
          }
          *((_QWORD *)v1 + 55) = v25;
          v26 = v8;
          if ( *v43 > 7uLL )
          {
            v26 = *v8;
          }
          *((_QWORD *)v1 + 56) = v26;
          *((_DWORD *)v1 + 114) = *(_DWORD *)std::optional<enum winrt::WindowsUdk::UI::Shell::Dashboard::DashboardInvokeType>::value((__int64)v12);
          *((_DWORD *)v1 + 116) = *v39;
          *((_WORD *)v1 + 234) = *((_WORD *)v1 + 22);
          *((_WORD *)v1 + 235) = *((_WORD *)v1 + 23);
          v1[472] = v1[48];
          v1[473] = v1[49];
          v1[474] = v1[50];
          v1[475] = v1[51];
          v1[476] = v1[52];
          v1[477] = v1[53];
          v1[478] = v1[54];
          v1[479] = v1[55];
          DashboardManagerTelemetry::DashboardInteracted<winrt::guid,unsigned int,bool &,unsigned short const *,unsigned short const *,unsigned short const (&)[22],unsigned short const * &>(
            (__int128 *)v1 + 29,
            (int *)v1 + 114,
            v22,
            (const WCHAR **)v1 + 56,
            (const WCHAR **)v1 + 55,
            v30,
            v35);
          *((_QWORD *)v1 + 60) = L"Dismiss";
          *((_QWORD *)v1 + 61) = 7LL;
          *((_QWORD *)v1 + 70) = v38;
          *(_OWORD *)(v1 + 568) = *(_OWORD *)v39;
          *((_QWORD *)v1 + 73) = *v12;
          v1[592] = v31;
          *((_QWORD *)v1 + 62) = off_1807BF798;
          v27 = *((_OWORD *)v1 + 36);
          v28 = *((_QWORD *)v1 + 74);
          *(_OWORD *)(v1 + 504) = *((_OWORD *)v1 + 35);
          *(_OWORD *)(v1 + 520) = v27;
          *((_QWORD *)v1 + 67) = v28;
          *((_QWORD *)v1 + 69) = v1 + 496;
          *((_OWORD *)v1 + 38) = *((_OWORD *)v1 + 30);
          winrt::Windows::Internal::Shell::implementation::DashboardManager::CallDashboardExtension(
            v38,
            (__int64)(v1 + 496),
            (__int64)(v1 + 608),
            0x1F40u);
          if ( *((_QWORD *)v1 + 69) )
          {
            v29 = (char *)*((_QWORD *)v1 + 69);
            LOBYTE(v29) = v29 != v1 + 496;
            (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)v1 + 69) + 32LL))(*((_QWORD *)v1 + 69), v29);
          }
          std::_Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_::__Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_((__int64)(v1 + 224));
          std::wstring::_Tidy_deallocate(v14);
          std::wstring::_Tidy_deallocate(v8);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v1 + 24));
          if ( *((_QWORD *)v1 + 2) )
          {
            winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)v1 + 2);
          }
        }
        else
        {
          std::_Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_::__Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_((__int64)(v1 + 224));
          std::wstring::_Tidy_deallocate((void **)v1 + 19);
          std::wstring::_Tidy_deallocate((void **)v1 + 10);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v1 + 24));
          if ( *((_QWORD *)v1 + 2) )
          {
            winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)v1 + 2);
          }
        }
        goto LABEL_36;
      case 5:
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 24));
        if ( *((_QWORD *)v1 + 2) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)v1 + 2);
        }
LABEL_36:
        *((_QWORD *)v1 + 78) = v1 + 9;
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v1 + 649));
        if ( *((_WORD *)v1 + 5) )
        {
          operator delete(v1, (const struct std::nothrow_t *)0x2A0);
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
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
