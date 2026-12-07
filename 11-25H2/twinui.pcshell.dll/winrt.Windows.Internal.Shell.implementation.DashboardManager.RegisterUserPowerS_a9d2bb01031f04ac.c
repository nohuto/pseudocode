/*
 * XREFs of ?RegisterUserPowerSessionNotifications@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAJXZ
 * Callers:
 *     ?subscribe_to_services@DashboardManager@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WidgetsOSState@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 */

__int64 __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::RegisterUserPowerSessionNotifications(
        HPOWERNOTIFY *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  DWORD v5; // eax
  _QWORD Recipient[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WidgetsOSState>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WidgetsOSState>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  Recipient[1] = this;
  Recipient[0] = winrt::Windows::Internal::Shell::implementation::DashboardManager::PowerChangeCallback;
  v5 = PowerRegisterSuspendResumeNotification(2u, Recipient, this + 28);
  if ( v5 )
  {
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             1363LL,
             (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
             (const char *)v5);
  }
  else
  {
    return 0LL;
  }
}
