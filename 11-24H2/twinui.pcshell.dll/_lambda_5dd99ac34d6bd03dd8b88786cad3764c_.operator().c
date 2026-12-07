/*
 * XREFs of _lambda_5dd99ac34d6bd03dd8b88786cad3764c_::operator()
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool___lambda_5dd99ac34d6bd03dd8b88786cad3764c___::Invoke
 * Callees:
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@G@1@@Z
 *     ??$CPCProviderAppLaunchResult@IHPEBGPEBG_N_N@CloudPCTelemetryCore@@SAX$$QEAI$$QEAH$$QEAPEBG2$$QEA_N3@Z
 *     ??$CPCProviderAppLaunchResult@IIAEAY0BAE@GPEBG_N_N@CloudPCTelemetryCore@@SAX$$QEAI0AEAY0BAE@G$$QEAPEBG$$QEA_N3@Z
 *     ??$open_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_RemoteSessionActivationTipTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??$wait_for_completed@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@_N@Foundation@Windows@1@I@Z
 *     ??0?$test_data_control@V?$merged_data@U_tip_RemoteSessionActivationTipTest@@U1@@details@tip2@@@tip2@@IEAA@AEBV?$com_ptr_t@V?$merged_data@U_tip_RemoteSessionActivationTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_RemoteSessionActivationTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_RemoteSessionActivationTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetBootToCloudModeType@CloudPCHelpers@@YA?AW4BootModeType@1@XZ
 *     ?GetCloudPCMode@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SAIXZ
 *     ?GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z
 *     ?GetCorrelationId@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SA?AUhstring@6@AEBU76@@Z
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@_N@impl@winrt@@QEBA@XZ
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_SwitchBugFixes@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_5dd99ac34d6bd03dd8b88786cad3764c_::operator()(__int64 *a1, __int64 *a2)
{
  __int64 v4; // rdx
  const unsigned __int16 *v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8
  unsigned int v8; // eax
  enum AsyncStatus v9; // edx
  __int64 *v10; // rbx
  CloudPCHelpers *v11; // rcx
  __int64 v12; // r9
  unsigned int v13; // eax
  enum AsyncStatus v14; // edx
  winrt::hstring *CorrelationId; // rax
  __int64 *v16; // rax
  _QWORD *v17; // rbx
  char Results; // [rsp+30h] [rbp-D0h] BYREF
  char v19[3]; // [rsp+31h] [rbp-CFh] BYREF
  int BootToCloudModeType; // [rsp+34h] [rbp-CCh] BYREF
  volatile signed __int32 *v21; // [rsp+38h] [rbp-C8h] BYREF
  const WCHAR *v22; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v23; // [rsp+48h] [rbp-B8h] BYREF
  const WCHAR *v24; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v25[56]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+98h] [rbp-68h] BYREF
  void *v27[4]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR pvData[264]; // [rsp+C0h] [rbp-40h] BYREF

  (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 64LL))(*a1);
  if ( (unsigned int)winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetCloudPCMode() == 1 )
  {
    CloudPCHelpers::GetCorrelationId(pvData, (wchar_t *)L"SystemId_boot", v5);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::GetImpl'::`2'::impl,
      1u);
    v8 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<bool>>::Status(
           (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))a2,
           v6,
           v7);
    if ( !v8 )
    {
      v8 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<bool>>(a2);
    }
    winrt::impl::check_status_canceled((winrt::impl *)v8, v9);
    Results = winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<bool>,bool>::GetResults(a2);
    v19[0] = 1;
    v10 = a1 + 1;
    v22 = winrt::hstring::c_str((winrt::hstring *)(a1 + 1));
    BootToCloudModeType = CloudPCHelpers::GetBootToCloudModeType(v11);
    LODWORD(v21) = 1;
    CloudPCTelemetryCore::CPCProviderAppLaunchResult<unsigned int,unsigned int,unsigned short (&)[260],unsigned short const *,bool,bool>(
      (int *)&v21,
      &BootToCloudModeType,
      pvData,
      &v22,
      v19,
      &Results);
  }
  else
  {
    v13 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<bool>>::Status(
            (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))a2,
            v4,
            (__int64)v5);
    if ( !v13 )
    {
      v13 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<bool>>(a2);
    }
    winrt::impl::check_status_canceled((winrt::impl *)v13, v14);
    v19[0] = winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<bool>,bool>::GetResults(a2);
    Results = 1;
    v10 = a1 + 1;
    v22 = winrt::hstring::c_str((winrt::hstring *)(a1 + 1));
    CorrelationId = winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetCorrelationId(
                      (winrt::hstring *)&v23,
                      a1 + 1);
    v24 = winrt::hstring::c_str(CorrelationId);
    LODWORD(v21) = 0;
    BootToCloudModeType = winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetCloudPCMode();
    CloudPCTelemetryCore::CPCProviderAppLaunchResult<unsigned int,int,unsigned short const *,unsigned short const *,bool,bool>(
      &BootToCloudModeType,
      (int *)&v21,
      &v24,
      &v22,
      &Results,
      v19);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v23);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_SwitchBugFixes>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_SwitchBugFixes>::GetImpl'::`2'::impl,
    1u,
    3u,
    v12);
  tip2::open_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_RemoteSessionActivationTipTest,_tip_RemoteSessionActivationTipTest>>>((struct wil::details::IFailureCallback *)v25);
  if ( tip2::details::shared_data<1,0,0>::is_running(v26 + 8) )
  {
    v16 = (__int64 *)winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetCorrelationId(
                       (winrt::hstring *)&v23,
                       v10);
    v17 = std::wstring::wstring(v27, v16);
    tip2::test_data_control<tip2::details::merged_data<_tip_RemoteSessionActivationTipTest,_tip_RemoteSessionActivationTipTest>>::test_data_control<tip2::details::merged_data<_tip_RemoteSessionActivationTipTest,_tip_RemoteSessionActivationTipTest>>(
      (__int64 *)&v21,
      &v26);
    std::wstring::operator=((__int64)(v21 + 94), (__int64)v17);
    tip2::test_data_control<tip2::details::merged_data<_tip_RemoteSessionActivationTipTest,_tip_RemoteSessionActivationTipTest>>::~test_data_control<tip2::details::merged_data<_tip_RemoteSessionActivationTipTest,_tip_RemoteSessionActivationTipTest>>(&v21);
    std::wstring::_Tidy_deallocate(v27);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v23);
  }
  tip2::test_watcher<tip2::details::merged_data<_tip_RemoteSessionActivationTipTest,_tip_RemoteSessionActivationTipTest>>::~test_watcher<tip2::details::merged_data<_tip_RemoteSessionActivationTipTest,_tip_RemoteSessionActivationTipTest>>((__int64)v25);
}
