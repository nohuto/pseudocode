/*
 * XREFs of ?unsubscribe_from_services@DashboardManager@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WidgetsOSState@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?UnsubscribeFromDaSettingChanged@DashboardTaskbarSettings@@YAXAEBUIInspectable@Foundation@Windows@winrt@@Uevent_token@5@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::unsubscribe_from_services(
        winrt::Windows::Internal::Shell::implementation::DashboardManager *this,
        struct IServiceProvider *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *v5; // rbx
  int v6; // eax
  __int64 *v7; // rsi
  int v8; // eax
  void *v9; // rcx
  DWORD v10; // eax
  __int64 v11; // r8
  __int64 v12; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IUnknown v14; // [rsp+30h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WidgetsOSState>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WidgetsOSState>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4);
  v5 = (__int64 *)((char *)this + 176);
  if ( *((_DWORD *)this + 47) )
  {
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v5 + 64LL))(*v5);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        876LL,
        (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
        (const char *)(unsigned int)v6);
    }
    *((_DWORD *)this + 47) = 0;
  }
  v7 = (__int64 *)((char *)this + 176);
  if ( *((_DWORD *)this + 48) )
  {
    v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v5 + 80LL))(*v5);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        881LL,
        (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
        (const char *)(unsigned int)v8);
      v7 = (__int64 *)((char *)this + 176);
    }
    *((_DWORD *)this + 48) = 0;
  }
  v9 = (void *)*((_QWORD *)this + 25);
  if ( v9 )
  {
    v10 = PowerUnregisterSuspendResumeNotification(v9);
    if ( v10 )
    {
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        886LL,
        (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
        (const char *)v10);
    }
    *((_QWORD *)this + 25) = 0LL;
    v5 = v7;
  }
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(v5);
  DashboardTaskbarSettings::UnsubscribeFromDaSettingChanged(
    (void (__fastcall ****)(_QWORD, void *, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))this + 31,
    *((_QWORD *)this + 32),
    v11,
    v12);
  v14.lpVtbl = 0LL;
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 31, &v14);
  if ( v14.lpVtbl )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v14);
  }
}
