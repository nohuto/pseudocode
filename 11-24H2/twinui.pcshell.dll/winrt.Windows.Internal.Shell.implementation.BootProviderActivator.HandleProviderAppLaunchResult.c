/*
 * XREFs of ?HandleProviderAppLaunchResult@BootProviderActivator@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBU?$IAsyncOperation@_N@Foundation@56@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$open_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??$wait_for_completed@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@_N@Foundation@Windows@1@I@Z
 *     ??0exception@std@@QEAA@QEBD@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@_N@impl@winrt@@QEBA@XZ
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?to_string@winrt@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@3@@Z
 *     __security_check_cookie
 *     _CxxThrowException_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     tip_details_GetKernelBaseModuleHandle
 */

// Hidden C++ exception states: #wind=4
void __fastcall winrt::Windows::Internal::Shell::implementation::BootProviderActivator::HandleProviderAppLaunchResult(
        __int64 a1,
        __int64 *a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  unsigned int v5; // eax
  enum AsyncStatus v6; // edx
  char Results; // al
  __int64 v8; // rcx
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rbx
  FARPROC ProcAddress; // rax
  HMODULE KernelBaseModuleHandle; // rax
  __int64 v13; // rax
  volatile signed __int32 *v14; // rbx
  volatile signed __int32 *v15[2]; // [rsp+20h] [rbp-49h] BYREF
  volatile signed __int32 *v16; // [rsp+30h] [rbp-39h] BYREF
  volatile signed __int32 *v17; // [rsp+38h] [rbp-31h] BYREF
  _BYTE v18[56]; // [rsp+40h] [rbp-29h] BYREF
  volatile signed __int32 *v19; // [rsp+78h] [rbp+Fh]
  _BYTE pExceptionObject[24]; // [rsp+80h] [rbp+17h] BYREF
  _BYTE v21[32]; // [rsp+98h] [rbp+2Fh] BYREF

  tip2::open_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>>((struct wil::details::IFailureCallback *)v18);
  v5 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<bool>>::Status(
         (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))a2,
         v3,
         v4);
  if ( !v5 )
  {
    v5 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<bool>>(a2);
  }
  winrt::impl::check_status_canceled((winrt::impl *)v5, v6);
  Results = winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<bool>,bool>::GetResults(a2);
  v8 = (__int64)(v19 + 2);
  if ( !Results )
  {
    if ( tip2::details::shared_data<1,0,0>::is_running(v8) )
    {
      v9 = v19;
      v16 = v19;
      if ( v19 )
      {
        _InterlockedIncrement(v19 + 92);
      }
      tip2::details::shared_data<1,0,0>::begin_update((__int64)(v9 + 2));
      std::wstring::assign(
        (void **)v9 + 36,
        L"BootProviderActivator::HandleProviderAppLaunchResult, Failed to Activate Provider App");
      tip2::test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::~test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>(&v16);
      v10 = v19;
      v17 = v19;
      if ( v19 )
      {
        _InterlockedIncrement(v19 + 92);
      }
      tip2::details::shared_data<1,0,0>::begin_update((__int64)(v10 + 2));
      *((_BYTE *)v10 + 273) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::~test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>(&v17);
      tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v19 + 2));
      ProcAddress = (FARPROC)`TestControlReporting'::`2'::s_pfnTestControlReporting;
      if ( `TestControlReporting'::`2'::s_pfnTestControlReporting
        || (KernelBaseModuleHandle = tip_details_GetKernelBaseModuleHandle(),
            ProcAddress = GetProcAddress(KernelBaseModuleHandle, "TestControlReporting"),
            (`TestControlReporting'::`2'::s_pfnTestControlReporting = (__int64)ProcAddress) != 0) )
      {
        ProcAddress(0LL);
      }
    }
    v15[0] = (volatile signed __int32 *)L"Failed to activate app";
    v15[1] = (volatile signed __int32 *)22;
    v13 = winrt::to_string((__int64)v21, (__int64)v15);
    if ( *(_QWORD *)(v13 + 24) > 0xFuLL )
    {
      v13 = *(_QWORD *)v13;
    }
    std::exception::exception((std::exception *)pExceptionObject, (const char *)v13);
    throw (std::exception *)pExceptionObject;
  }
  if ( tip2::details::shared_data<1,0,0>::is_running(v8) )
  {
    v14 = v19;
    v15[0] = v19;
    if ( v19 )
    {
      _InterlockedIncrement(v19 + 92);
    }
    tip2::details::shared_data<1,0,0>::begin_update((__int64)(v14 + 2));
    std::wstring::assign(
      (void **)v14 + 36,
      L"BootProviderActivator::HandleProviderAppLaunchResult, Activated Provider App");
    tip2::test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::~test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>(v15);
  }
  tip2::test_watcher<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::~test_watcher<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>((__int64)v18);
}
