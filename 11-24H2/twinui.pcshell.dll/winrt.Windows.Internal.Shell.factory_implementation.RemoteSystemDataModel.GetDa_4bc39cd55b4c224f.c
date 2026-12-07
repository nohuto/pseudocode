/*
 * XREFs of ?GetDataFromFileMappings@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA?AURemoteSystem@RemoteSystemData@@AEBUWindowId@UI@56@@Z
 * Callers:
 *     ?RestoreRemoteSystemsDataAndNotifyOnLocal@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA_NAEBUhstring@6@AEBV?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@@Z
 *     ?UpdateDataForWindow@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUWindowId@UI@56@@Z
 * Callees:
 *     ??$Serialize@UValueSetReader@Details@RemoteSystemData@@@RemoteSystem@RemoteSystemData@@QEAAXAEAUValueSetReader@Details@1@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_FileMappingTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_FileMappingTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_FileMappingTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?data@?$consume_Windows_Storage_Streams_IBuffer@UIBuffer@Streams@Storage@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?DeserializeValueSet@RemoteSystemData@@YA?AUValueSet@Collections@Foundation@Windows@winrt@@PEBXI@Z
 *     ?GetNetworkConnectivityLevel@?$consume_Windows_Networking_Connectivity_IConnectionProfile@UIConnectionProfile@Connectivity@Networking@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ReadBufferFromSharedMemory@FileMappingHelpers@Util@@QEAA?AUIBuffer@Streams@Storage@Windows@winrt@@QEAUHWND__@@AEBUhstring@7@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_RetryAndReconnect@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?start@?$tip_test@V?$merged_data@U_tip_FileMappingTipTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::GetDataFromFileMappings(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v6; // rsi
  volatile signed __int32 *v7; // rbx
  int v8; // esi
  unsigned int NetworkConnectivityLevel; // ebx
  __int64 v10; // rax
  volatile signed __int32 *v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 *v14; // rdx
  volatile signed __int32 *v15; // rbx
  volatile signed __int32 *v16; // rbx
  volatile signed __int32 *v17; // rbx
  volatile signed __int32 *v18; // rax
  volatile signed __int32 *v20; // [rsp+20h] [rbp-99h] BYREF
  __int128 v21; // [rsp+28h] [rbp-91h]
  __int16 v22; // [rsp+38h] [rbp-81h]
  int v23; // [rsp+3Ah] [rbp-7Fh]
  __int16 v24; // [rsp+3Eh] [rbp-7Bh]
  int v25; // [rsp+40h] [rbp-79h]
  __int64 (__fastcall **v26)(__int64, __int64 *, __int64 *); // [rsp+48h] [rbp-71h] BYREF
  volatile signed __int32 *v27; // [rsp+50h] [rbp-69h] BYREF
  int v28; // [rsp+58h] [rbp-61h]
  __int64 v29; // [rsp+60h] [rbp-59h]
  __int16 v30; // [rsp+68h] [rbp-51h]
  volatile signed __int32 *v31; // [rsp+70h] [rbp-49h] BYREF
  volatile signed __int32 *v32; // [rsp+78h] [rbp-41h] BYREF
  volatile signed __int32 *v33; // [rsp+80h] [rbp-39h] BYREF
  volatile signed __int32 *v34; // [rsp+88h] [rbp-31h] BYREF
  void **v35; // [rsp+90h] [rbp-29h] BYREF
  _BYTE v36[48]; // [rsp+98h] [rbp-21h] BYREF
  volatile signed __int32 *v37; // [rsp+C8h] [rbp+Fh]
  _OWORD v38[4]; // [rsp+D0h] [rbp+17h] BYREF
  volatile signed __int32 *v39; // [rsp+120h] [rbp+67h] BYREF
  __int64 (__fastcall ***v40)(_QWORD, void *, __int64 *); // [rsp+128h] [rbp+6Fh] BYREF
  void (__fastcall ***v41)(_QWORD, void *, __int64 *); // [rsp+130h] [rbp+77h] BYREF
  volatile signed __int32 *v42; // [rsp+138h] [rbp+7Fh] BYREF

  v40 = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))a2;
  v25 = 0;
  v20 = 0LL;
  v21 = 0LL;
  v22 = -1;
  v23 = 0;
  v24 = 0;
  v39 = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_FileMappingTipTest,_tip_FileMappingTipTest>>::start(&v39, v38);
  v35 = &tip2::test_watcher<tip2::details::merged_data<_tip_SetPhysicalDeviceAccessRegKeyTipTest,_tip_SetPhysicalDeviceAccessRegKeyTipTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v36,
    (struct wil::details::IFailureCallback *)&v35,
    0LL,
    1);
  v37 = v39;
  if ( v39 )
  {
    _InterlockedIncrement(v39 + 76);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_FileMappingTipTest,_tip_FileMappingTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_FileMappingTipTest,_tip_FileMappingTipTest>,wil::err_returncode_policy>(&v39);
  v6 = *a3;
  v7 = v37;
  v31 = v37;
  if ( v37 )
  {
    _InterlockedIncrement(v37 + 76);
  }
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v7 + 2));
  *((_QWORD *)v7 + 34) = v6;
  tip2::test_data_control<tip2::details::merged_data<_tip_FileMappingTipTest,_tip_FileMappingTipTest>>::~test_data_control<tip2::details::merged_data<_tip_FileMappingTipTest,_tip_FileMappingTipTest>>(&v31);
  winrt::hstring::hstring((winrt::hstring *)&v42, L"RemoteSystemProvider");
  Util::FileMappingHelpers::ReadBufferFromSharedMemory((_BYTE *)(a1 + 136), (__int64 *)&v40, v6, (__int64 *)&v42);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v42);
  if ( v40 )
  {
    NetworkConnectivityLevel = winrt::impl::consume_Windows_Networking_Connectivity_IConnectionProfile<winrt::Windows::Networking::Connectivity::IConnectionProfile>::GetNetworkConnectivityLevel((__int64 *)&v40);
    v10 = winrt::impl::consume_Windows_Storage_Streams_IBuffer<winrt::Windows::Storage::Streams::IBuffer>::data(&v40);
    RemoteSystemData::DeserializeValueSet(&v26, v10, NetworkConnectivityLevel);
    v27 = 0LL;
    v30 = -1;
    v25 = 2;
    v41 = (void (__fastcall ***)(_QWORD, void *, __int64 *))v26;
    winrt::Windows::Foundation::IUnknown::add_ref((winrt::impl::implements_delegate_base **)&v41);
    RemoteSystemData::RemoteSystem::Serialize<RemoteSystemData::Details::ValueSetReader>((__int64)&v27, &v41);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v41);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v26);
    v11 = v27;
    v27 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach(&v20, v11);
    LODWORD(v21) = v28;
    *((_QWORD *)&v21 + 1) = v29;
    v22 = v30;
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v27);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_RetryAndReconnect>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_RetryAndReconnect>::GetImpl'::`2'::impl,
      1u,
      v12,
      v13);
    v14 = (__int64 *)&v20;
    if ( *(_DWORD *)(a1 + 44) == 1 )
    {
      v14 = &c_bootSystemId;
    }
    winrt::hstring::operator=(&v20, v14);
    v15 = v37;
    v32 = v37;
    if ( v37 )
    {
      _InterlockedIncrement(v37 + 76);
    }
    tip2::details::shared_data<1,0,0>::begin_update((__int64)(v15 + 2));
    *((_BYTE *)v15 + 280) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_FileMappingTipTest,_tip_FileMappingTipTest>>::~test_data_control<tip2::details::merged_data<_tip_FileMappingTipTest,_tip_FileMappingTipTest>>(&v32);
    v16 = v37;
    v33 = v37;
    if ( v37 )
    {
      _InterlockedIncrement(v37 + 76);
    }
    tip2::details::shared_data<1,0,0>::begin_update((__int64)(v16 + 2));
    *((_QWORD *)v16 + 36) = *((_QWORD *)&v21 + 1);
    tip2::test_data_control<tip2::details::merged_data<_tip_FileMappingTipTest,_tip_FileMappingTipTest>>::~test_data_control<tip2::details::merged_data<_tip_FileMappingTipTest,_tip_FileMappingTipTest>>(&v33);
    v17 = v37;
    v34 = v37;
    if ( v37 )
    {
      _InterlockedIncrement(v37 + 76);
    }
    tip2::details::shared_data<1,0,0>::begin_update((__int64)(v17 + 2));
    v8 = v21;
    *((_DWORD *)v17 + 74) = v21;
    tip2::test_data_control<tip2::details::merged_data<_tip_FileMappingTipTest,_tip_FileMappingTipTest>>::~test_data_control<tip2::details::merged_data<_tip_FileMappingTipTest,_tip_FileMappingTipTest>>(&v34);
  }
  else
  {
    v8 = v21;
  }
  tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v37 + 2));
  v18 = v20;
  v20 = 0LL;
  *(_QWORD *)a2 = v18;
  *(_DWORD *)(a2 + 8) = v8;
  *(_QWORD *)(a2 + 16) = *((_QWORD *)&v21 + 1);
  *(_WORD *)(a2 + 24) = v22;
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v40);
  tip2::test_watcher<tip2::details::merged_data<_tip_FileMappingTipTest,_tip_FileMappingTipTest>>::~test_watcher<tip2::details::merged_data<_tip_FileMappingTipTest,_tip_FileMappingTipTest>>((__int64)&v35);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v20);
  return a2;
}
