/*
 * XREFs of _lambda_1b883f708510332cacc7ae6dcbc72df7_::operator()
 * Callers:
 *     wistd::__function::__func__lambda_1b883f708510332cacc7ae6dcbc72df7__void___cdecl(void)_::operator()
 * Callees:
 *     ??$as@URemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??$LogonTasksCompleted@PEBG@CloudPCTelemetryCore@@SAX$$QEAPEBG@Z
 *     ??$make@URemoteDesktopProviderInfo@implementation@Shell@Internal@Windows@winrt@@AEBUhstring@6@AEAY00$$CBG@winrt@@YA?A_PAEBUhstring@0@AEAY00$$CBG@Z
 *     ??$open_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?ActivateRemoteDesktopProvider@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBURemoteDesktopProviderInfo@3456@@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?GetCorrelationId@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SA?AUhstring@6@AEBU76@@Z
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_Engineering_Improvements@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?unconditional_release_ref@?$com_ptr@U?$map_impl@_KUhstring@winrt@@V?$map@_KUhstring@winrt@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUhstring@winrt@@@std@@@4@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     tip_details_GetKernelBaseModuleHandle
 */

// Hidden C++ exception states: #wind=5
void __fastcall lambda_1b883f708510332cacc7ae6dcbc72df7_::operator()(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  winrt::hstring *CorrelationId; // rax
  volatile signed __int32 *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rcx
  signed int v9; // eax
  winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager *v10; // rbx
  __int64 v11; // rdx
  volatile signed __int32 *v12; // r8
  unsigned __int64 *v13; // rax
  volatile signed __int32 *v14; // rbx
  volatile signed __int32 *v15; // rbx
  FARPROC ProcAddress; // rax
  HMODULE KernelBaseModuleHandle; // rax
  volatile signed __int32 *v18; // [rsp+20h] [rbp-29h] BYREF
  volatile signed __int32 *v19; // [rsp+28h] [rbp-21h] BYREF
  volatile signed __int32 *v20; // [rsp+30h] [rbp-19h] BYREF
  unsigned int v21; // [rsp+38h] [rbp-11h] BYREF
  __int128 v22; // [rsp+40h] [rbp-9h]
  _BYTE v23[56]; // [rsp+50h] [rbp+7h] BYREF
  volatile signed __int32 *v24; // [rsp+88h] [rbp+3Fh]
  char v25; // [rsp+B0h] [rbp+67h] BYREF
  signed int v26; // [rsp+B8h] [rbp+6Fh] BYREF
  const unsigned __int16 *v27; // [rsp+C0h] [rbp+77h] BYREF
  volatile signed __int32 *v28; // [rsp+C8h] [rbp+7Fh] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_Engineering_Improvements>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_Engineering_Improvements>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  CorrelationId = winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetCorrelationId(
                    (winrt::hstring *)&v28,
                    &c_bootSystemId);
  v27 = winrt::hstring::c_str(CorrelationId);
  CloudPCTelemetryCore::LogonTasksCompleted<unsigned short const *>(&v27);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v28);
  tip2::open_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>>((struct wil::details::IFailureCallback *)v23);
  if ( tip2::details::shared_data<1,0,0>::is_running((__int64)(v24 + 2)) )
  {
    v6 = v24;
    v18 = v24;
    if ( v24 )
    {
      _InterlockedIncrement(v24 + 92);
    }
    tip2::details::shared_data<1,0,0>::begin_update((__int64)(v6 + 2));
    std::wstring::assign((void **)v6 + 36, L"CloudPCComponent::SubscribeToLogon, Winlogon Complete");
    tip2::test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::~test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>(&v18);
  }
  v7 = *a1;
  v25 = 0;
  v8 = *(_QWORD *)(v7 + 104);
  v21 = 0;
  v22 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v8 + 96LL))(v8, &v25);
  winrt::check_hresult(&v26, v9, &v21);
  if ( v25 )
  {
    if ( tip2::details::shared_data<1,0,0>::is_running((__int64)(v24 + 2)) )
    {
      v14 = v24;
      v19 = v24;
      if ( v24 )
      {
        _InterlockedIncrement(v24 + 92);
      }
      tip2::details::shared_data<1,0,0>::begin_update((__int64)(v14 + 2));
      std::wstring::assign((void **)v14 + 36, L"CloudPCComponent::SubscribeToLogon, Provider App Already Activated");
      tip2::test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::~test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>(&v19);
      v15 = v24;
      v20 = v24;
      if ( v24 )
      {
        _InterlockedIncrement(v24 + 92);
      }
      tip2::details::shared_data<1,0,0>::begin_update((__int64)(v15 + 2));
      *((_BYTE *)v15 + 274) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::~test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>(&v20);
      tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v24 + 2));
      ProcAddress = (FARPROC)`TestControlReporting'::`2'::s_pfnTestControlReporting;
      if ( `TestControlReporting'::`2'::s_pfnTestControlReporting
        || (KernelBaseModuleHandle = tip_details_GetKernelBaseModuleHandle(),
            ProcAddress = GetProcAddress(KernelBaseModuleHandle, "TestControlReporting"),
            (`TestControlReporting'::`2'::s_pfnTestControlReporting = (__int64)ProcAddress) != 0) )
      {
        ProcAddress(0LL);
      }
    }
  }
  else
  {
    v10 = (winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager *)*winrt::Windows::Foundation::IUnknown::as<winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager>(
                                                                                            (__int64 (__fastcall ****)(_QWORD, __int128 *, __int64 *))(*a1 + 104),
                                                                                            (__int64 *)&v27);
    v13 = winrt::make<winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderInfo,winrt::hstring const &,unsigned short const (&)[1]>(
            (unsigned __int64 *)&v28,
            v11,
            v12);
    winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager::ActivateRemoteDesktopProvider(
      v10,
      (const struct winrt::Windows::Internal::Shell::RemoteDesktopProviderInfo *)v13);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v28);
    if ( v27 )
    {
      winrt::com_ptr<winrt::impl::map_impl<unsigned __int64,winrt::hstring,std::map<unsigned __int64,winrt::hstring>,winrt::impl::single_threaded_collection_base>>::unconditional_release_ref((_QWORD **)&v27);
    }
  }
  tip2::test_watcher<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::~test_watcher<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>((__int64)v23);
}
