/*
 * XREFs of ?HandleConnectionStateChange@ConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 * Callers:
 *     ?HandleConnectionStateChange@BootConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 *     ?HandleConnectionStateChange@SwitchConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 * Callees:
 *     ??$?RH@?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@QEBA_KAEBH@Z
 *     ??$_Find_last@W4CloudPCState@Shell@Internal@Windows@winrt@@@?$_Hash@V?$_Umap_traits@W4CloudPCState@Shell@Internal@Windows@winrt@@V?$shared_ptr@UConnectionStateBase@implementation@Shell@Internal@Windows@winrt@@@std@@V?$_Uhash_compare@W4CloudPCState@Shell@Internal@Windows@winrt@@U?$hash@W4CloudPCState@Shell@Internal@Windows@winrt@@@std@@U?$equal_to@W4CloudPCState@Shell@Internal@Windows@winrt@@@7@@7@V?$allocator@U?$pair@$$CBW4CloudPCState@Shell@Internal@Windows@winrt@@V?$shared_ptr@UConnectionStateBase@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@7@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBW4CloudPCState@Shell@Internal@Windows@winrt@@V?$shared_ptr@UConnectionStateBase@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@PEAX@std@@@1@AEBW4CloudPCState@Shell@Internal@Windows@winrt@@_K@Z
 *     ??$open_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_RemoteSessionOnStateChangedTipTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??0?$test_data_control@V?$merged_data@U_tip_RemoteSessionOnStateChangedTipTest@@U1@@details@tip2@@@tip2@@IEAA@AEBV?$com_ptr_t@V?$merged_data@U_tip_RemoteSessionOnStateChangedTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_RemoteSessionOnStateChangedTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_RemoteSessionOnStateChangedTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?CreateInstanceAsync@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics@UITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?FireCPCStateChangedEvent@CloudPCTelemetryCore@@SAXAEBIPEBGAEBUhstring@winrt@@AEBW4CloudPCState@Shell@Internal@Windows@3@30@Z
 *     ?GetBootToCloudModeType@CloudPCHelpers@@YA?AW4BootModeType@1@XZ
 *     ?GetCloudPCMode@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SAIXZ
 *     ?GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z
 *     ?GetCorrelationId@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SA?AUhstring@6@AEBU76@@Z
 *     ?RemoteDesktopProviderInfo@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEBA?AU03456@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?State@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAA?AW4CloudPCState@3456@XZ
 *     __security_check_cookie
 *     _CxxThrowException_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
void __fastcall winrt::Windows::Internal::Shell::implementation::ConnectionHandler::HandleConnectionStateChange(
        __int64 a1,
        winrt::impl::implements_delegate_base ***a2,
        int a3)
{
  __int64 *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 *v8; // rdi
  void (__fastcall ***v9)(_QWORD, winrt::impl::implements_delegate_base ***, _QWORD); // rdi
  void (__fastcall *v10)(_QWORD, winrt::impl::implements_delegate_base ***, _QWORD); // rbx
  unsigned int v11; // eax
  const unsigned __int16 *v12; // r8
  CloudPCHelpers *v13; // rcx
  const unsigned __int16 *v14; // rax
  const unsigned __int16 *v15; // rax
  winrt::hstring *CorrelationId; // rax
  const unsigned __int16 *v17; // rbx
  winrt::impl::implements_delegate_base **v18; // rdi
  int v19; // ebx
  int v20; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int BootToCloudModeType; // [rsp+38h] [rbp-C8h] BYREF
  int v22; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned int v23; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v24; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v25; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v26; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v27; // [rsp+60h] [rbp-A0h]
  winrt::impl::implements_delegate_base *v28; // [rsp+70h] [rbp-90h] BYREF
  _BYTE pExceptionObject[24]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v30[56]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v31; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v32[4]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 pvData[264]; // [rsp+F0h] [rbp-10h] BYREF

  v20 = a3;
  tip2::open_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_RemoteSessionOnStateChangedTipTest,_tip_RemoteSessionOnStateChangedTipTest>>>((__int64)v30);
  if ( (unsigned int)winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::State((RTL_SRWLOCK *)*a2) == v20 )
  {
    tip2::test_data_control<tip2::details::merged_data<_tip_RemoteSessionOnStateChangedTipTest,_tip_RemoteSessionOnStateChangedTipTest>>::test_data_control<tip2::details::merged_data<_tip_RemoteSessionOnStateChangedTipTest,_tip_RemoteSessionOnStateChangedTipTest>>(
      (__int64 *)&v24,
      &v31);
    *((_BYTE *)v24 + 345) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_RemoteSessionOnStateChangedTipTest,_tip_RemoteSessionOnStateChangedTipTest>>::~test_data_control<tip2::details::merged_data<_tip_RemoteSessionOnStateChangedTipTest,_tip_RemoteSessionOnStateChangedTipTest>>(&v24);
    tip2::details::shared_data<1,0,0>::complete_without_lock(v31 + 8);
  }
  else
  {
    v5 = (__int64 *)winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::RemoteDesktopProviderInfo(
                      *a2,
                      &v28);
    winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
      v5,
      &v24);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v28);
    v7 = std::_Uhash_compare<int,std::hash<int>,std::equal_to<int>>::operator()<int>(v6, (__int64)&v20);
    v8 = std::_Hash<std::_Umap_traits<enum winrt::Windows::Internal::Shell::CloudPCState,std::shared_ptr<winrt::Windows::Internal::Shell::implementation::ConnectionStateBase>,std::_Uhash_compare<enum winrt::Windows::Internal::Shell::CloudPCState,std::hash<enum winrt::Windows::Internal::Shell::CloudPCState>,std::equal_to<enum winrt::Windows::Internal::Shell::CloudPCState>>,std::allocator<std::pair<enum winrt::Windows::Internal::Shell::CloudPCState const,std::shared_ptr<winrt::Windows::Internal::Shell::implementation::ConnectionStateBase>>>,0>>::_Find_last<enum winrt::Windows::Internal::Shell::CloudPCState>(
           (_QWORD *)(a1 + 8),
           &v26,
           &v20,
           v7)[1];
    if ( !v8 )
    {
      v8 = *(__int64 **)(a1 + 16);
    }
    if ( v8 == *(__int64 **)(a1 + 16) )
    {
      LODWORD(v26) = 0;
      v27 = 0LL;
      winrt::param::hstring::hstring(
        (winrt::param::hstring *)v32,
        L"Unknown state change encountered in ConnectionHandler.");
      winrt::hresult_error::hresult_error(
        (__int64)pExceptionObject,
        winrt::impl::error_illegal_state_change,
        v32,
        (unsigned int *)&v26);
      throw (winrt::hresult_illegal_state_change *)pExceptionObject;
    }
    v9 = (void (__fastcall ***)(_QWORD, winrt::impl::implements_delegate_base ***, _QWORD))v8[3];
    v10 = **v9;
    v11 = winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::State((RTL_SRWLOCK *)*a2);
    v10(v9, a2, v11);
    if ( (unsigned int)winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetCloudPCMode() == 1 )
    {
      CloudPCHelpers::GetCorrelationId(pvData, (wchar_t *)L"SystemId_boot", v12);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::GetImpl'::`2'::impl,
        1u);
      BootToCloudModeType = CloudPCHelpers::GetBootToCloudModeType(v13);
      v22 = winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::State((RTL_SRWLOCK *)*a2);
      v14 = winrt::hstring::c_str((winrt::hstring *)&v24);
      winrt::hstring::hstring((winrt::hstring *)&v25, v14);
      v23 = 1;
      CloudPCTelemetryCore::FireCPCStateChangedEvent(
        &v23,
        pvData,
        (const struct winrt::hstring *)&v25,
        (const enum winrt::Windows::Internal::Shell::CloudPCState *)&v22,
        (const enum winrt::Windows::Internal::Shell::CloudPCState *)&v20,
        &BootToCloudModeType);
    }
    else
    {
      v23 = 0;
      v22 = winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::State((RTL_SRWLOCK *)*a2);
      v15 = winrt::hstring::c_str((winrt::hstring *)&v24);
      winrt::hstring::hstring((winrt::hstring *)&v25, v15);
      CorrelationId = winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetCorrelationId(
                        (winrt::hstring *)&v26,
                        (__int64 *)&v24);
      v17 = winrt::hstring::c_str(CorrelationId);
      BootToCloudModeType = winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetCloudPCMode();
      CloudPCTelemetryCore::FireCPCStateChangedEvent(
        &BootToCloudModeType,
        v17,
        (const struct winrt::hstring *)&v25,
        (const enum winrt::Windows::Internal::Shell::CloudPCState *)&v22,
        (const enum winrt::Windows::Internal::Shell::CloudPCState *)&v20,
        &v23);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v26);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v25);
    v18 = *a2;
    v19 = v20;
    wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v26, (RTL_SRWLOCK *)*a2 + 2);
    *((_DWORD *)v18 + 8) = v19;
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v26);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v24);
  }
  tip2::test_watcher<tip2::details::merged_data<_tip_RemoteSessionOnStateChangedTipTest,_tip_RemoteSessionOnStateChangedTipTest>>::~test_watcher<tip2::details::merged_data<_tip_RemoteSessionOnStateChangedTipTest,_tip_RemoteSessionOnStateChangedTipTest>>((__int64)v30);
}
