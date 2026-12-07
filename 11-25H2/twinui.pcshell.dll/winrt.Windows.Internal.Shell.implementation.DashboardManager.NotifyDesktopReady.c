/*
 * XREFs of ?NotifyDesktopReady@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::VerifyAndActivateAppAsync$_ResumeCoro$1
 * Callees:
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_AppPrelaunchBackgroundTask@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_AppPrelaunchBackgroundTask@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_AppPrelaunchBackgroundTask@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_49686193@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_50179255@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?GetDashboardAppExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUAppExtension@AppExtensions@ApplicationModel@WindowsUdk@6@XZ
 *     ?RaiseStartUpEvent@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@W4StartUpEvent@Dashboard@3UI@WindowsUdk@6@@Z
 *     ?RunWidgetCanvasDelayedInitializeAsync@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@XZ
 *     ?ShouldDeferWidgetsInitialization@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CA_NXZ
 *     ?StartWidgetsOverwatchAsync@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUIAsyncAction@Foundation@56@XZ
 *     ?TryUpdatePrelaunchSettings@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::TryGetDashboardPackageName
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::NotifyDesktopReady(
        winrt::Windows::Internal::Shell::implementation::DashboardManager *this)
{
  __int64 *v1; // rbx
  winrt::impl::implements_delegate_base **DashboardAppExtension; // rax
  void **DashboardPackageName; // rsi
  volatile signed __int32 *v4; // rdi
  volatile signed __int32 *v5; // rdi
  wil *v6; // rcx
  __int64 *started; // rax
  unsigned int v8; // edi
  volatile signed __int32 *v9; // rbx
  char v10; // [rsp+20h] [rbp-B8h] BYREF
  char v11; // [rsp+21h] [rbp-B7h] BYREF
  _BYTE v12[6]; // [rsp+22h] [rbp-B6h] BYREF
  volatile signed __int32 *v13; // [rsp+28h] [rbp-B0h] BYREF
  winrt::impl::implements_delegate_base *v14; // [rsp+30h] [rbp-A8h] BYREF
  winrt::impl::implements_delegate_base *v15; // [rsp+38h] [rbp-A0h] BYREF
  volatile signed __int32 *v16; // [rsp+40h] [rbp-98h] BYREF
  volatile signed __int32 *v17; // [rsp+48h] [rbp-90h] BYREF
  winrt::Windows::Internal::Shell::implementation::DashboardManager *v18; // [rsp+50h] [rbp-88h]
  _BYTE v19[56]; // [rsp+60h] [rbp-78h] BYREF
  volatile signed __int32 *v20; // [rsp+98h] [rbp-40h]
  void *v21[4]; // [rsp+A0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v1 = (__int64 *)this;
  v18 = this;
  tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_AppPrelaunchBackgroundTask,_tip_AppPrelaunchBackgroundTask>>>((struct wil::details::IFailureCallback *)v19);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl) )
  {
    DashboardAppExtension = winrt::Windows::Internal::Shell::implementation::DashboardManager::GetDashboardAppExtension(
                              (__int64)v1,
                              &v15);
    DashboardPackageName = anonymous_namespace_::TryGetDashboardPackageName(
                             v21,
                             (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)DashboardAppExtension);
    v4 = v20;
    v16 = v20;
    if ( v20 )
    {
      _InterlockedIncrement(v20 + 78);
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v4 + 2));
    std::wstring::operator=((__int64)(v4 + 70), (__int64)DashboardPackageName);
    tip2::test_data_control<tip2::details::merged_data<_tip_AppPrelaunchBackgroundTask,_tip_AppPrelaunchBackgroundTask>>::~test_data_control<tip2::details::merged_data<_tip_AppPrelaunchBackgroundTask,_tip_AppPrelaunchBackgroundTask>>(&v16);
    std::wstring::_Tidy_deallocate(v21);
  }
  try
  {
    if ( winrt::Windows::Internal::Shell::implementation::DashboardManager::ShouldDeferWidgetsInitialization() )
    {
      winrt::Windows::Internal::Shell::implementation::DashboardManager::RaiseStartUpEvent((__int64)v1, &v10, 1);
    }
    winrt::Windows::Internal::Shell::implementation::DashboardManager::RaiseStartUpEvent((__int64)v1, &v11, 0);
    winrt::Windows::Internal::Shell::implementation::DashboardManager::TryUpdatePrelaunchSettings((winrt::Windows::Internal::Shell::implementation::DashboardManager *)v1);
    v5 = v20;
    v17 = v20;
    if ( v20 )
    {
      _InterlockedIncrement(v20 + 78);
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v5 + 2));
    *((_DWORD *)v5 + 68) = 0;
    tip2::test_data_control<tip2::details::merged_data<_tip_AppPrelaunchBackgroundTask,_tip_AppPrelaunchBackgroundTask>>::~test_data_control<tip2::details::merged_data<_tip_AppPrelaunchBackgroundTask,_tip_AppPrelaunchBackgroundTask>>(&v17);
    if ( !v1[15] )
    {
      started = (__int64 *)winrt::Windows::Internal::Shell::implementation::DashboardManager::StartWidgetsOverwatchAsync(
                             (__int64)v1,
                             &v14);
      winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(v1 + 15, started);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v14);
    }
  }
  catch ( ... )
  {
    v8 = wil::ResultFromCaughtException(v6);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      2134LL,
      (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
      (const char *)v8);
    v9 = v20;
    v13 = v20;
    if ( v20 )
    {
      _InterlockedIncrement(v20 + 78);
      v9 = v13;
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v9 + 2));
    *((_DWORD *)v9 + 68) = v8;
    tip2::test_data_control<tip2::details::merged_data<_tip_AppPrelaunchBackgroundTask,_tip_AppPrelaunchBackgroundTask>>::~test_data_control<tip2::details::merged_data<_tip_AppPrelaunchBackgroundTask,_tip_AppPrelaunchBackgroundTask>>(&v13);
    v1 = (__int64 *)v18;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_50179255>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_50179255>::GetImpl'::`2'::impl) )
  {
    winrt::Windows::Internal::Shell::implementation::DashboardManager::RunWidgetCanvasDelayedInitializeAsync(
      (__int64)v1,
      v12);
  }
  tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v20 + 2));
  tip2::test_watcher<tip2::details::merged_data<_tip_AppPrelaunchBackgroundTask,_tip_AppPrelaunchBackgroundTask>>::~test_watcher<tip2::details::merged_data<_tip_AppPrelaunchBackgroundTask,_tip_AppPrelaunchBackgroundTask>>((__int64)v19);
}
