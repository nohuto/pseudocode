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
        winrt::Windows::Internal::Shell::implementation::CloudPCComponent *this)
{
  winrt::Windows::Internal::Shell::implementation::CloudPCComponent *v1; // rbx
  __int64 *v2; // r15
  int *v3; // r12
  int CloudPCMode; // eax
  volatile signed __int32 **v5; // rax
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  CloudPCHelpers *v11; // rcx
  int BootToCloudModeType; // r14d
  volatile signed __int32 *v13; // rdi
  const unsigned __int16 *v14; // r8
  char **v15; // r14
  volatile signed __int32 *v16; // rdi
  __int64 v17; // r8
  __int64 v18; // r9
  volatile signed __int32 *v19; // rdi
  const char *v20; // r9
  std::_Ref_count_base *v21; // rcx
  __int64 *v22; // rax
  volatile signed __int32 *v24; // [rsp+20h] [rbp-338h] BYREF
  volatile signed __int32 *v25; // [rsp+28h] [rbp-330h] BYREF
  volatile signed __int32 *v26; // [rsp+30h] [rbp-328h] BYREF
  __int128 v27; // [rsp+40h] [rbp-318h] BYREF
  winrt::Windows::Internal::Shell::implementation::CloudPCComponent *v28; // [rsp+50h] [rbp-308h]
  _BYTE v29[56]; // [rsp+60h] [rbp-2F8h] BYREF
  volatile signed __int32 *v30; // [rsp+98h] [rbp-2C0h]
  GUID v31; // [rsp+A0h] [rbp-2B8h] BYREF
  __int64 v32; // [rsp+B0h] [rbp-2A8h]
  __int64 v33; // [rsp+B8h] [rbp-2A0h]
  __int128 v34; // [rsp+C0h] [rbp-298h]
  __int64 v35; // [rsp+D0h] [rbp-288h]
  __int64 v36; // [rsp+D8h] [rbp-280h]
  __int128 v37; // [rsp+E0h] [rbp-278h]
  _QWORD v38[2]; // [rsp+F0h] [rbp-268h] BYREF
  void *v39[4]; // [rsp+100h] [rbp-258h] BYREF
  WCHAR pvData[264]; // [rsp+120h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+358h] [rbp+0h]

  v1 = this;
  v28 = this;
  winrt::impl::producers_base<winrt::Windows::Internal::Shell::implementation::CloudPCComponent,std::tuple<winrt::Windows::Foundation::IInspectable,winrt::Windows::Internal::Shell::RemoteSystems::RemoteSystemProviderExtension>>::producers_base<winrt::Windows::Internal::Shell::implementation::CloudPCComponent,std::tuple<winrt::Windows::Foundation::IInspectable,winrt::Windows::Internal::Shell::RemoteSystems::RemoteSystemProviderExtension>>((_QWORD *)this + 11);
  winrt::immersive_shell_component::immersive_shell_component(v1);
  *(_QWORD *)v1 = &winrt::Windows::Internal::Shell::implementation::CloudPCComponent::`vftable'{for `winrt::impl::producer_convert<winrt::immersive_shell_component,IObjectWithSite,void>'};
  *((_QWORD *)v1 + 1) = &winrt::impl::heap_implements<wil::details::module_count_wrapper<winrt::Windows::Internal::Shell::implementation::DashboardTaskbarButtonSettingsManager>>::`vftable'{for `winrt::impl::producer_convert<winrt::immersive_shell_component,IServiceProvider,void>'};
  *((_QWORD *)v1 + 2) = &winrt::Windows::Internal::Shell::implementation::CloudPCComponent::`vftable'{for `winrt::impl::producer_convert<winrt::immersive_shell_component,IImmersiveShellComponent,void>'};
  *((_QWORD *)v1 + 4) = &winrt::Windows::Internal::Shell::implementation::CloudPCComponent::`vftable';
  v2 = (__int64 *)((char *)v1 + 104);
  v25 = (volatile signed __int32 *)((char *)v1 + 104);
  *((_QWORD *)v1 + 13) = 0LL;
  *((_QWORD *)v1 + 14) = 0LL;
  v3 = (int *)((char *)v1 + 120);
  v26 = (volatile signed __int32 *)((char *)v1 + 120);
  *((_DWORD *)v1 + 30) = 0;
  *((_QWORD *)v1 + 16) = 0LL;
  *((_QWORD *)v1 + 17) = 0LL;
  *((_QWORD *)v1 + 18) = 0LL;
  *((_QWORD *)v1 + 19) = 0LL;
  *((_QWORD *)v1 + 20) = 0LL;
  *((_QWORD *)v1 + 21) = 0LL;
  *((_QWORD *)v1 + 22) = 0LL;
  CloudPCMode = winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetCloudPCMode();
  *((_DWORD *)v1 + 30) = CloudPCMode;
  if ( CloudPCMode == 1 )
  {
    v24 = 0LL;
    v5 = tip2::tip_test<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::ensure_data(&v24);
    tip2::details::shared_data<1,0,0>::start((__int64)(*v5 + 2), &v27);
    tip2::test_watcher<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::test_watcher<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>(
      (struct wil::details::IFailureCallback *)v29,
      (__int64 *)&v24);
    wil::com_ptr_t<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>,wil::err_returncode_policy>(&v24);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_CopyCorrelationId>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_CopyCorrelationId>::GetImpl'::`2'::impl,
      1u,
      3u,
      v6);
    winrt::Windows::Internal::Shell::implementation::Utils::CopyCorrelationIdForBootUserSession(v8, v7, v9, v10);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::GetImpl'::`2'::impl,
      1u);
    BootToCloudModeType = CloudPCHelpers::GetBootToCloudModeType(v11);
    v13 = v30;
    v25 = v30;
    if ( v30 )
    {
      _InterlockedIncrement(v30 + 92);
    }
    tip2::details::shared_data<1,0,0>::begin_update((__int64)(v13 + 2));
    *((_DWORD *)v13 + 88) = BootToCloudModeType;
    tip2::test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::~test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>(&v25);
    CloudPCHelpers::GetCorrelationId(pvData, (wchar_t *)L"SystemId_boot", v14);
    v15 = std::wstring::wstring((char **)v39, pvData);
    v16 = v30;
    v26 = v30;
    if ( v30 )
    {
      _InterlockedIncrement(v30 + 92);
    }
    tip2::details::shared_data<1,0,0>::begin_update((__int64)(v16 + 2));
    std::wstring::operator=((__int64)(v16 + 80), (__int64)v15);
    tip2::test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::~test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>(&v26);
    std::wstring::_Tidy_deallocate(v39);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_Engineering_Improvements>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_Engineering_Improvements>::GetImpl'::`2'::impl,
      1u,
      v17,
      v18);
    CloudPCTelemetryCore::CPCComponentInitForBoot<unsigned short (&)[260]>(pvData);
    tip2::test_watcher<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::~test_watcher<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>((__int64)v29);
  }
  else
  {
    try
    {
      v19 = (volatile signed __int32 *)operator new(40LL);
      v24 = v19;
      *((_DWORD *)v19 + 2) = 1;
      *((_DWORD *)v19 + 3) = 1;
      *(_QWORD *)v19 = &std::_Ref_count_obj2<winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderPackageUninstallHandler>::`vftable';
      winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderPackageUninstallHandler::RemoteDesktopProviderPackageUninstallHandler((winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderPackageUninstallHandler *)(v19 + 4));
      *((_QWORD *)v1 + 16) = v19 + 4;
      v21 = (std::_Ref_count_base *)*((_QWORD *)v1 + 17);
      *((_QWORD *)v1 + 17) = v19;
      if ( v21 )
      {
        std::_Ref_count_base::_Decref(v21);
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x4A,
        (__int64)"pcshell\\twinui\\cloudpc\\lib\\cloudpccomponent.cpp",
        v20);
      v3 = (int *)v26;
      v2 = (__int64 *)v25;
      v1 = v28;
    }
  }
  v22 = winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManagerFactory::CreateInstance(&v24, *v3);
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(v2, v22);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v24);
  v31 = GUID_7e72904e_3243_439d_919c_c6d5ca5d49e7;
  v32 = 0LL;
  v33 = 0LL;
  v34 = winrt::impl::uncloaked_iids<winrt::impl::interface_list<winrt::Windows::Internal::Shell::RemoteSystems::RemoteSystemProviderExtension>>::value;
  v35 = 0LL;
  v36 = 0LL;
  v37 = winrt::impl::uncloaked_iids<winrt::impl::interface_list<winrt::Windows::Internal::Shell::RemoteSessionWindowManager>>::value;
  winrt::Windows::Foundation::IUnknown::as<IUnknown>((__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))v2, v38);
  v38[1] = 0LL;
  *(_QWORD *)&v27 = &v31;
  DWORD2(v27) = 3;
  winrt::immersive_shell_component::register_service_information((__int64)v1, (__int64)&v27);
  `eh vector destructor iterator'(
    (char *)&v31,
    32LL,
    3LL,
    (void (__fastcall *)(char *))winrt::immersive_shell_component::service_description::~service_description);
  return v1;
}
