/*
 * XREFs of ?perform_delayed_initialization@DashboardManager@implementation@Shell@Internal@Windows@winrt@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$DashboardManager_BrokerCallerValueError@AEAJ@DashboardManagerTelemetry@@SAXAEAJ@Z
 *     ??$DashboardManager_LogBrokerCallerValue@_NAEAY0BAA@G@DashboardManagerTelemetry@@SAX$$QEA_NAEAY0BAA@G@Z
 *     ??$get_weak@USnapMigrationHandler@@@?$root_implements@USnapMigrationHandler@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAA?AU?$weak_ref@USnapMigrationHandler@@@2@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58311344@@@details@wil@@QEAA_NXZ
 *     ?DashboardManager_BrokerCallerValueNotSet@DashboardManagerTelemetry@@SAXXZ
 *     ?GetDashboardButtonEnabled@DashboardTaskbarSettings@@YA_NXZ
 *     ?RaiseStartUpEvent@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@W4StartUpEvent@Dashboard@3UI@WindowsUdk@6@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AugmentedEntryPoint@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_NotifyTaskbarDashboardSettingChanged@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ShouldDeferWidgetsInitialization@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CA_NXZ
 *     ?SubscribeToDaSettingChanged@DashboardTaskbarSettings@@YA?AU?$pair@UIInspectable@Foundation@Windows@winrt@@Uevent_token@4@@std@@AEBU?$TypedEventHandler@UIInspectable@Foundation@Windows@winrt@@Uhstring@4@@Foundation@Windows@winrt@@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?UpdateWidgetsTelemetryAsync@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@W4SessionType@123456@@Z
 *     ?VerifyAndActivateAppAsync@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_00799cc444f9312ab8cc556666836ecb_::__lambda_00799cc444f9312ab8cc556666836ecb_
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
void __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::perform_delayed_initialization(
        winrt::Windows::Internal::Shell::implementation::DashboardManager *this)
{
  volatile signed __int64 *v2; // rbx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // r9
  _DWORD *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  struct IUnknown *v10; // rbx
  LSTATUS USValueW; // eax
  DashboardTaskbarSettings *v12; // rcx
  char v13[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pcbData[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v16; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v17[7]; // [rsp+59h] [rbp-A7h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A0h] BYREF
  winrt::impl::implements_delegate_base *v19[3]; // [rsp+68h] [rbp-98h] BYREF
  WCHAR pvData[256]; // [rsp+80h] [rbp-80h] BYREF

  v2 = (volatile signed __int64 *)((char *)this - 24);
  winrt::Windows::Internal::Shell::implementation::DashboardManager::VerifyAndActivateAppAsync((__int64)this - 24, v13);
  winrt::Windows::Internal::Shell::implementation::DashboardManager::UpdateWidgetsTelemetryAsync((__int64)v2, &v16, 0);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AugmentedEntryPoint>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AugmentedEntryPoint>::GetImpl'::`2'::impl,
    1u,
    v3,
    v4);
  if ( !winrt::Windows::Internal::Shell::implementation::DashboardManager::ShouldDeferWidgetsInitialization() )
  {
    winrt::Windows::Internal::Shell::implementation::DashboardManager::RaiseStartUpEvent((__int64)v2, v17, 1);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_NotifyTaskbarDashboardSettingChanged>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_NotifyTaskbarDashboardSettingChanged>::GetImpl'::`2'::impl,
    1u,
    3u,
    v5);
  winrt::impl::root_implements<SnapMigrationHandler,winrt::Windows::Foundation::IInspectable>::get_weak<SnapMigrationHandler>(
    v2 + 7,
    pcbData);
  v18 = *(_QWORD *)pcbData;
  v14 = *(_QWORD *)pcbData;
  if ( *(_QWORD *)pcbData )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)pcbData + 8LL))(*(_QWORD *)pcbData);
  }
  *(_QWORD *)pcbData = &v14;
  v6 = operator new(24LL);
  v6[2] = 1;
  v7 = v14;
  v14 = 0LL;
  *((_QWORD *)v6 + 2) = v7;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)v6 = off_1807BF658;
  *(_QWORD *)pcbData = v6;
  lambda_00799cc444f9312ab8cc556666836ecb_::__lambda_00799cc444f9312ab8cc556666836ecb_(&v14);
  v10 = (struct IUnknown *)DashboardTaskbarSettings::SubscribeToDaSettingChanged(v19, pcbData, v8, v9);
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 31, v10);
  *((struct IUnknown *)this + 32) = v10[1];
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v19);
  winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)pcbData);
  lambda_00799cc444f9312ab8cc556666836ecb_::__lambda_00799cc444f9312ab8cc556666836ecb_(&v18);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_58311344>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_58311344>::GetImpl'::`2'::impl) )
  {
    memset_0(pvData, 0, sizeof(pvData));
    pcbData[0] = 512;
    USValueW = SHRegGetUSValueW(
                 L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Dsh",
                 L"BrokerCaller",
                 0LL,
                 pvData,
                 pcbData,
                 0,
                 0LL,
                 0);
    LODWORD(v14) = USValueW;
    if ( USValueW )
    {
      if ( USValueW == 2 )
      {
        DashboardManagerTelemetry::DashboardManager_BrokerCallerValueNotSet((__int64)v12);
      }
      else
      {
        DashboardManagerTelemetry::DashboardManager_BrokerCallerValueError<long &>((int *)&v14);
      }
    }
    else
    {
      v13[0] = DashboardTaskbarSettings::GetDashboardButtonEnabled(v12);
      DashboardManagerTelemetry::DashboardManager_LogBrokerCallerValue<bool,unsigned short (&)[256]>(v13, pvData);
    }
  }
}
