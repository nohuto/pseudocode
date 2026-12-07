/*
 * XREFs of ??0CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 * Callers:
 *     ??0?$heap_implements@V?$module_count_wrapper@UCloudPCComponent@implementation@Shell@Internal@Windows@winrt@@@details@wil@@@impl@winrt@@QEAA@XZ
 * Callees:
 *     ??$as@UIUnknown@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??$CPCComponentInitForBoot@AEAY0BAE@G@CloudPCTelemetryCore@@SAXAEAY0BAE@G@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0?$producers_base@UCloudPCComponent@implementation@Shell@Internal@Windows@winrt@@V?$tuple@UIInspectable@Foundation@Windows@winrt@@URemoteSystemProviderExtension@RemoteSystems@Shell@Internal@34@@std@@@impl@winrt@@QEAA@XZ
 *     ??0?$test_watcher@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@@tip2@@IEAA@AEAV?$com_ptr_t@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??0immersive_shell_component@winrt@@QEAA@XZ
 *     ??0RemoteDesktopProviderPackageUninstallHandler@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?CopyCorrelationIdForBootUserSession@Utils@implementation@Shell@Internal@Windows@winrt@@SAXXZ
 *     ?CreateInstance@RemoteSessionWindowManagerFactory@implementation@Shell@Internal@Windows@winrt@@SA?AURemoteSessionWindowManager@3456@W4Mode@CloudPCHelpers@@@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?GetBootToCloudModeType@CloudPCHelpers@@YA?AW4BootModeType@1@XZ
 *     ?GetCloudPCMode@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SAIXZ
 *     ?GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z
 *     ?register_service_information@immersive_shell_component@winrt@@IEAAXU?$array_view@$$CBUservice_description@immersive_shell_component@winrt@@@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_CopyCorrelationId@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_Engineering_Improvements@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=12
winrt::Windows::Internal::Shell::implementation::CloudPCComponent *__fastcall winrt::Windows::Internal::Shell::implementation::CloudPCComponent::CloudPCComponent(
        winrt::Windows::Internal::Shell::implementation::CloudPCComponent *this,
        __int64 a2)
{
  winrt::Windows::Internal::Shell::implementation::CloudPCComponent *v2; // rbx
  __int64 *v3; // r15
  int *v4; // r12
  int CloudPCMode; // eax
  volatile signed __int32 **v6; // rax
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  CloudPCHelpers *v12; // rcx
  int BootToCloudModeType; // r14d
  volatile signed __int32 *v14; // rdi
  const unsigned __int16 *v15; // r8
  char **v16; // r14
  volatile signed __int32 *v17; // rdi
  __int64 v18; // r8
  __int64 v19; // r9
  volatile signed __int32 *v20; // rdi
  const char *v21; // r9
  std::_Ref_count_base *v22; // rcx
  __int64 *v23; // rax
  volatile signed __int32 *v25; // [rsp+20h] [rbp-338h] BYREF
  volatile signed __int32 *v26; // [rsp+28h] [rbp-330h] BYREF
  volatile signed __int32 *v27; // [rsp+30h] [rbp-328h] BYREF
  __int128 v28; // [rsp+40h] [rbp-318h] BYREF
  winrt::Windows::Internal::Shell::implementation::CloudPCComponent *v29; // [rsp+50h] [rbp-308h]
  _BYTE v30[56]; // [rsp+60h] [rbp-2F8h] BYREF
  volatile signed __int32 *v31; // [rsp+98h] [rbp-2C0h]
  GUID v32; // [rsp+A0h] [rbp-2B8h] BYREF
  __int64 v33; // [rsp+B0h] [rbp-2A8h]
  __int64 v34; // [rsp+B8h] [rbp-2A0h]
  __int128 v35; // [rsp+C0h] [rbp-298h]
  __int64 v36; // [rsp+D0h] [rbp-288h]
  __int64 v37; // [rsp+D8h] [rbp-280h]
  __int128 v38; // [rsp+E0h] [rbp-278h]
  _QWORD v39[2]; // [rsp+F0h] [rbp-268h] BYREF
  void *v40[4]; // [rsp+100h] [rbp-258h] BYREF
  WCHAR pvData[264]; // [rsp+120h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+358h] [rbp+0h]

  v2 = this;
  v29 = this;
  winrt::impl::producers_base<winrt::Windows::Internal::Shell::implementation::CloudPCComponent,std::tuple<winrt::Windows::Foundation::IInspectable,winrt::Windows::Internal::Shell::RemoteSystems::RemoteSystemProviderExtension>>::producers_base<winrt::Windows::Internal::Shell::implementation::CloudPCComponent,std::tuple<winrt::Windows::Foundation::IInspectable,winrt::Windows::Internal::Shell::RemoteSystems::RemoteSystemProviderExtension>>(
    (_QWORD *)this + 11,
    a2);
  winrt::immersive_shell_component::immersive_shell_component(v2);
  *(_QWORD *)v2 = &winrt::Windows::Internal::Shell::implementation::CloudPCComponent::`vftable'{for `winrt::impl::producer_convert<winrt::immersive_shell_component,IObjectWithSite,void>'};
  *((_QWORD *)v2 + 1) = &winrt::impl::heap_implements<wil::details::module_count_wrapper<winrt::Windows::Internal::Shell::implementation::DashboardTaskbarButtonSettingsManager>>::`vftable'{for `winrt::impl::producer_convert<winrt::immersive_shell_component,IServiceProvider,void>'};
  *((_QWORD *)v2 + 2) = &winrt::Windows::Internal::Shell::implementation::CloudPCComponent::`vftable'{for `winrt::impl::producer_convert<winrt::immersive_shell_component,IImmersiveShellComponent,void>'};
  *((_QWORD *)v2 + 4) = &winrt::Windows::Internal::Shell::implementation::CloudPCComponent::`vftable';
  v3 = (__int64 *)((char *)v2 + 104);
  v26 = (volatile signed __int32 *)((char *)v2 + 104);
  *((_QWORD *)v2 + 13) = 0LL;
  *((_QWORD *)v2 + 14) = 0LL;
  v4 = (int *)((char *)v2 + 120);
  v27 = (volatile signed __int32 *)((char *)v2 + 120);
  *((_DWORD *)v2 + 30) = 0;
  *((_QWORD *)v2 + 16) = 0LL;
  *((_QWORD *)v2 + 17) = 0LL;
  *((_QWORD *)v2 + 18) = 0LL;
  *((_QWORD *)v2 + 19) = 0LL;
  *((_QWORD *)v2 + 20) = 0LL;
  *((_QWORD *)v2 + 21) = 0LL;
  *((_QWORD *)v2 + 22) = 0LL;
  CloudPCMode = winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetCloudPCMode();
  *((_DWORD *)v2 + 30) = CloudPCMode;
  if ( CloudPCMode == 1 )
  {
    v25 = 0LL;
    v6 = tip2::tip_test<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::ensure_data(&v25);
    tip2::details::shared_data<1,0,0>::start((__int64)(*v6 + 2), &v28);
    tip2::test_watcher<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::test_watcher<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>(
      (struct wil::details::IFailureCallback *)v30,
      (__int64 *)&v25);
    wil::com_ptr_t<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>,wil::err_returncode_policy>(&v25);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_CopyCorrelationId>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_CopyCorrelationId>::GetImpl'::`2'::impl,
      1u,
      3u,
      v7);
    winrt::Windows::Internal::Shell::implementation::Utils::CopyCorrelationIdForBootUserSession(v9, v8, v10, v11);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::GetImpl'::`2'::impl,
      1u);
    BootToCloudModeType = CloudPCHelpers::GetBootToCloudModeType(v12);
    v14 = v31;
    v26 = v31;
    if ( v31 )
    {
      _InterlockedIncrement(v31 + 92);
    }
    tip2::details::shared_data<1,0,0>::begin_update((__int64)(v14 + 2));
    *((_DWORD *)v14 + 88) = BootToCloudModeType;
    tip2::test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::~test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>(&v26);
    CloudPCHelpers::GetCorrelationId(pvData, (wchar_t *)L"SystemId_boot", v15);
    v16 = std::wstring::wstring((char **)v40, pvData);
    v17 = v31;
    v27 = v31;
    if ( v31 )
    {
      _InterlockedIncrement(v31 + 92);
    }
    tip2::details::shared_data<1,0,0>::begin_update((__int64)(v17 + 2));
    std::wstring::operator=((__int64)(v17 + 80), (__int64)v16);
    tip2::test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::~test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>(&v27);
    std::wstring::_Tidy_deallocate(v40);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_Engineering_Improvements>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_Engineering_Improvements>::GetImpl'::`2'::impl,
      1u,
      v18,
      v19);
    CloudPCTelemetryCore::CPCComponentInitForBoot<unsigned short (&)[260]>(pvData);
    tip2::test_watcher<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::~test_watcher<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>((__int64)v30);
  }
  else
  {
    try
    {
      v20 = (volatile signed __int32 *)operator new(40LL);
      v25 = v20;
      *((_DWORD *)v20 + 2) = 1;
      *((_DWORD *)v20 + 3) = 1;
      *(_QWORD *)v20 = &std::_Ref_count_obj2<winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderPackageUninstallHandler>::`vftable';
      winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderPackageUninstallHandler::RemoteDesktopProviderPackageUninstallHandler((winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderPackageUninstallHandler *)(v20 + 4));
      *((_QWORD *)v2 + 16) = v20 + 4;
      v22 = (std::_Ref_count_base *)*((_QWORD *)v2 + 17);
      *((_QWORD *)v2 + 17) = v20;
      if ( v22 )
      {
        std::_Ref_count_base::_Decref(v22);
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x4A,
        (__int64)"pcshell\\twinui\\cloudpc\\lib\\cloudpccomponent.cpp",
        v21);
      v4 = (int *)v27;
      v3 = (__int64 *)v26;
      v2 = v29;
    }
  }
  v23 = winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManagerFactory::CreateInstance(&v25, *v4);
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(v3, v23);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v25);
  v32 = GUID_7e72904e_3243_439d_919c_c6d5ca5d49e7;
  v33 = 0LL;
  v34 = 0LL;
  v35 = winrt::impl::uncloaked_iids<winrt::impl::interface_list<winrt::Windows::Internal::Shell::RemoteSystems::RemoteSystemProviderExtension>>::value;
  v36 = 0LL;
  v37 = 0LL;
  v38 = winrt::impl::uncloaked_iids<winrt::impl::interface_list<winrt::Windows::Internal::Shell::RemoteSessionWindowManager>>::value;
  winrt::Windows::Foundation::IUnknown::as<IUnknown>((__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))v3, v39);
  v39[1] = 0LL;
  *(_QWORD *)&v28 = &v32;
  DWORD2(v28) = 3;
  winrt::immersive_shell_component::register_service_information((__int64)v2, (__int64)&v28);
  `eh vector destructor iterator'(
    (char *)&v32,
    32LL,
    3LL,
    (void (__fastcall *)(char *))winrt::immersive_shell_component::service_description::~service_description);
  return v2;
}
