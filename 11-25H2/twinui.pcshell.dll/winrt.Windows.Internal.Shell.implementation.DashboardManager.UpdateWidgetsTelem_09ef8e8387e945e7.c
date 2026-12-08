/*
 * XREFs of winrt::Windows::Internal::Shell::implementation::DashboardManager::UpdateWidgetsTelemetryAsync$_ResumeCoro$1
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::UpdateWidgetsTelemetryAsync$_InitCoro$2
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUWindowTabHost@implementation@Shell@Internal@Windows@2@_K@experimental@std@@@timespan_awaiter@impl@winrt@@QEAAXU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUWindowTabHost@implementation@Shell@Internal@Windows@2@_K@experimental@std@@@experimental@std@@@Z
 *     ??$WidgetsOSState@AEAKAEA_NAEAK_NAEA_NPEBGPEBGAEAPEBG_N_NI@DashboardManagerTelemetry@@SAXAEAKAEA_N0$$QEA_N1$$QEAPEBG3AEAPEBG22$$QEAI@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1timespan_awaiter@impl@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_49686193@@@details@wil@@QEAA_NXZ
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?await_resume@timespan_awaiter@impl@winrt@@QEAAXXZ
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?get_strong@?$implements@VCopilotHotkeyManager@@Uimmersive_shell_component@winrt@@UIImmersiveWindowMessageNotification@@UIApplicationViewChangeListener@@@winrt@@QEAA?AU?$com_ptr@VCopilotHotkeyManager@@@2@XZ
 *     ?GetDashboardAppExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUAppExtension@AppExtensions@ApplicationModel@WindowsUdk@6@XZ
 *     ?GetDashboardExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUDashboardExtension@Dashboard@3UI@WindowsUdk@6@XZ
 *     ?GetTaskbarBadgingEnabled@DashboardTaskbarSettings@@YA_NXZ
 *     ?IsDashboardExtensionPresent@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CA_NXZ
 *     ?lock@_Mutex_base@std@@QEAAXXZ
 *     ?now@clock@winrt@@SA?AV?$time_point@Uclock@winrt@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@chrono@std@@XZ
 *     ?ReadPrelaunchValue@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CAJPEAK@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WidgetsOSState@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::DashboardExtensionVersion::_DashboardExtensionVersion
 *     _anonymous_namespace_::GetDashboardExtensionName
 *     _anonymous_namespace_::IsRegistryFlagSet
 *     _anonymous_namespace_::TryGetAvailableDashboardExtensionVersion
 *     _anonymous_namespace_::TryGetAvailableDashboardExtensionVersion_0
 *     _anonymous_namespace_::TryGetDashboardPackageName
 *     _anonymous_namespace_::TryGetDashboardPackageName_0
 *     std::_Optional_construct_base__anonymous_namespace_::DashboardExtensionVersion_::_Assign__anonymous_namespace_::DashboardExtensionVersion_
 *     std::_Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_::__Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_
 *     std::optional__anonymous_namespace_::DashboardExtensionVersion_::value
 */

// Hidden C++ exception states: #wind=12
void __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::UpdateWidgetsTelemetryAsync__ResumeCoro_1(
        __int64 *a1)
{
  __int64 *v1; // r14
  __int64 *v2; // rcx
  __int64 v3; // rsi
  struct _Mtx_internal_imp_t *v4; // rbx
  int *v5; // r13
  __int64 (__fastcall ***v6)(__int64, __int64 *, __int64 *); // rcx
  const char *v7; // r9
  winrt::impl::implements_delegate_base **DashboardAppExtension; // rax
  void **DashboardPackageName; // rax
  winrt::impl::implements_delegate_base **v12; // rax
  __int64 v13; // rdi
  __int64 AvailableDashboardExtensionVersion; // rax
  const WCHAR *v15; // rax
  winrt::impl::implements_delegate_base **DashboardExtension; // rax
  winrt::hstring *DashboardExtensionName; // rax
  __int64 *v18; // rcx
  unsigned __int32 v19; // eax
  RTL_SRWLOCK *v20; // [rsp+78h] [rbp-110h]
  bool *v23; // [rsp+90h] [rbp-F8h]
  _DWORD *v24; // [rsp+98h] [rbp-F0h]
  __int64 *v25; // [rsp+A0h] [rbp-E8h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  try
  {
    v1 = a1;
    if ( (unsigned __int16)(*((_WORD *)a1 + 4) + 1) > 8u )
    {
LABEL_42:
      __debugbreak();
    }
    else
    {
      switch ( *((_WORD *)a1 + 4) )
      {
        case 0xFFFF:
        case 3:
          goto LABEL_40;
        case 0:
        case 1:
          goto LABEL_42;
        case 2:
          winrt::implements<CopilotHotkeyManager,winrt::immersive_shell_component,IImmersiveWindowMessageNotification,IApplicationViewChangeListener>::get_strong(
            *(__int64 *)((char *)a1 + 481),
            a1 + 2);
          *((_BYTE *)v1 + 24) = 0;
          *((_WORD *)v1 + 4) = 4;
          `winrt::resume_background'::`2'::awaitable::await_suspend(4LL, v1);
          return;
        case 4:
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_WidgetsOSState>::ReportUsage(
            (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WidgetsOSState>::GetImpl'::`2'::impl,
            1u,
            3u,
            1LL);
          if ( *(_DWORD *)((char *)v1 + 489) )
          {
            goto LABEL_14;
          }
          v1[4] = 0LL;
          v1[5] = 0LL;
          v1[6] = 12000000000LL;
          v1[7] = 0LL;
          *((_DWORD *)v1 + 16) = 0;
          *((_WORD *)v1 + 4) = 6;
          winrt::impl::timespan_awaiter::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::implementation::WindowTabHost *,unsigned __int64>::promise_type>(
            (winrt::impl::timespan_awaiter *)(v1 + 4),
            (__int64)v1);
          return;
        case 5:
          v2 = a1 + 2;
          if ( v1[2] )
          {
            winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v2);
          }
          goto LABEL_40;
        case 6:
          winrt::impl::timespan_awaiter::await_resume((winrt::impl::timespan_awaiter *)(a1 + 4));
          winrt::impl::timespan_awaiter::~timespan_awaiter((_TP_TIMER **)v1 + 4);
LABEL_14:
          v25 = v1 + 9;
          winrt::clock::now((_FILETIME *)v1 + 9);
          v1[10] = 0LL;
          *((_DWORD *)v1 + 22) = 8;
          v3 = *(__int64 *)((char *)v1 + 481);
          v20 = (RTL_SRWLOCK *)v3;
          v4 = (struct _Mtx_internal_imp_t *)(v3 + 232);
          v1[12] = v3 + 232;
          std::_Mutex_base::lock((std::_Mutex_base *)(v3 + 232));
          if ( RegGetValueW(
                 HKEY_CURRENT_USER,
                 L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Dsh",
                 L"WidgetsStateLastRun",
                 0x40u,
                 0LL,
                 v1 + 10,
                 (LPDWORD)v1 + 22)
            || v1[10] < v1[9] - 864000000000LL )
          {
            v5 = (int *)(v1 + 13);
            *((_DWORD *)v1 + 26) = 0;
            *((_DWORD *)v1 + 27) = 4;
            if ( RegGetValueW(
                   HKEY_CURRENT_USER,
                   L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                   L"TaskbarDa",
                   0x10u,
                   0LL,
                   v1 + 13,
                   (LPDWORD)v1 + 27) )
            {
              *v5 = 1;
            }
            v24 = v1 + 14;
            *((_DWORD *)v1 + 28) = 0;
            winrt::Windows::Internal::Shell::implementation::DashboardManager::ReadPrelaunchValue((unsigned int *)v1 + 28);
            try
            {
              v23 = (bool *)v1 + 116;
              *((_BYTE *)v1 + 116) = 1;
              *((_BYTE *)v1 + 116) = DashboardTaskbarSettings::GetTaskbarBadgingEnabled(v6);
            }
            catch ( ... )
            {
              wil::details::in1diag3::Log_CaughtException(
                retaddr,
                (void *)0x637,
                (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
                v7);
              v20 = (RTL_SRWLOCK *)v3;
              v5 = (int *)(v1 + 13);
              v4 = (struct _Mtx_internal_imp_t *)(v3 + 232);
              v1 = a1;
            }
            *(_OWORD *)(v1 + 15) = 0LL;
            v1[17] = 0LL;
            v1[18] = 7LL;
            *((_WORD *)v1 + 60) = 0;
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl) )
            {
              DashboardAppExtension = winrt::Windows::Internal::Shell::implementation::DashboardManager::GetDashboardAppExtension(
                                        v3,
                                        (winrt::impl::implements_delegate_base **)v1 + 19);
              DashboardPackageName = anonymous_namespace_::TryGetDashboardPackageName(
                                       (void **)v1 + 20,
                                       (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)DashboardAppExtension);
              std::wstring::operator=((__int64)(v1 + 15), (__int64)DashboardPackageName);
              std::wstring::_Tidy_deallocate((void **)v1 + 20);
            }
            else
            {
              anonymous_namespace_::TryGetDashboardPackageName_0(v1 + 15);
            }
            *((_BYTE *)v1 + 248) = 0;
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl) )
            {
              v12 = winrt::Windows::Internal::Shell::implementation::DashboardManager::GetDashboardAppExtension(
                      v3,
                      (winrt::impl::implements_delegate_base **)v1 + 32);
              v13 = (__int64)(v1 + 33);
              AvailableDashboardExtensionVersion = anonymous_namespace_::TryGetAvailableDashboardExtensionVersion(
                                                     (__int64)(v1 + 33),
                                                     (volatile signed __int32 *)v12);
            }
            else
            {
              v13 = (__int64)(v1 + 41);
              AvailableDashboardExtensionVersion = anonymous_namespace_::TryGetAvailableDashboardExtensionVersion_0((__int64)(v1 + 41));
            }
            if ( *(_BYTE *)(AvailableDashboardExtensionVersion + 56) )
            {
              std::_Optional_construct_base__anonymous_namespace_::DashboardExtensionVersion_::_Assign__anonymous_namespace_::DashboardExtensionVersion_(
                (__int64)(v1 + 24),
                AvailableDashboardExtensionVersion);
            }
            else if ( *((_BYTE *)v1 + 248) )
            {
              anonymous_namespace_::DashboardExtensionVersion::_DashboardExtensionVersion((__int64)(v1 + 24));
              *((_BYTE *)v1 + 248) = 0;
            }
            std::_Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_::__Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_(v13);
            if ( *((_BYTE *)v1 + 248) )
            {
              v15 = (const WCHAR *)(std::optional__anonymous_namespace_::DashboardExtensionVersion_::value((__int64)(v1 + 24))
                                  + 24);
              if ( *((_QWORD *)v15 + 3) > 7uLL )
              {
                v15 = *(const WCHAR **)v15;
              }
            }
            else
            {
              v15 = &pvData;
            }
            v1[49] = (__int64)v15;
            v1[51] = 0LL;
            DashboardExtension = winrt::Windows::Internal::Shell::implementation::DashboardManager::GetDashboardExtension(
                                   v20,
                                   (winrt::impl::implements_delegate_base **)v1 + 52);
            *((_BYTE *)v1 + 400) = winrt::Windows::Foundation::operator!=(
                                     (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))DashboardExtension,
                                     (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))v1 + 51);
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v1 + 52));
            *((_DWORD *)v1 + 106) = *(_DWORD *)((char *)v1 + 489);
            *((_BYTE *)v1 + 428) = anonymous_namespace_::IsRegistryFlagSet(
                                     HKEY_CURRENT_USER,
                                     L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Dsh",
                                     L"PackageRepairCompleted",
                                     0);
            *((_BYTE *)v1 + 429) = 0;
            DashboardExtensionName = anonymous_namespace_::GetDashboardExtensionName((winrt::hstring *)(v1 + 55));
            v1[54] = (__int64)winrt::hstring::c_str(DashboardExtensionName);
            v18 = v1 + 15;
            if ( (unsigned __int64)v1[18] > 7 )
            {
              v18 = (__int64 *)v1[15];
            }
            v1[56] = (__int64)v18;
            *((_BYTE *)v1 + 456) = winrt::Windows::Internal::Shell::implementation::DashboardManager::IsDashboardExtensionPresent();
            DashboardManagerTelemetry::WidgetsOSState<unsigned long &,bool &,unsigned long &,bool,bool &,unsigned short const *,unsigned short const *,unsigned short const * &,bool,bool,unsigned int>(
              v5,
              (char *)v1 + 400,
              v24,
              (bool *)v1 + 456,
              v23,
              (const unsigned __int16 **)v1 + 56,
              (const unsigned __int16 **)v1 + 54,
              (const unsigned __int16 **)v1 + 49,
              (bool *)v1 + 429,
              (bool *)v1 + 428,
              (unsigned int *)v1 + 106);
            winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v1 + 55);
            v1[58] = *v25;
            v19 = RegSetKeyValueW(
                    HKEY_CURRENT_USER,
                    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Dsh",
                    L"WidgetsStateLastRun",
                    0xBu,
                    v1 + 58,
                    8u);
            if ( v19 )
            {
              wil::details::in1diag3::_Log_Win32(
                retaddr,
                1633LL,
                (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
                (const char *)v19);
            }
            std::_Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_::__Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_((__int64)(v1 + 24));
            std::wstring::_Tidy_deallocate((void **)v1 + 15);
          }
          _Mtx_unlock(v4);
          if ( v1[2] )
          {
            winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v1 + 2);
          }
          goto LABEL_40;
        case 7:
          winrt::impl::timespan_awaiter::~timespan_awaiter((_TP_TIMER **)a1 + 4);
          if ( v1[2] )
          {
            winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v1 + 2);
          }
LABEL_40:
          if ( *((_WORD *)v1 + 5) )
          {
            operator delete(v1, (const struct std::nothrow_t *)0x200);
          }
          break;
      }
    }
  }
  catch ( ... )
  {
    *((_WORD *)a1 + 4) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
