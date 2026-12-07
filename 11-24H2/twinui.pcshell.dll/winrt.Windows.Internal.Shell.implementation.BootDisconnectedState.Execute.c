/*
 * XREFs of ?Execute@BootDisconnectedState@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z
 *     ??$open_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?DismissTransitionScreen@ConnectionStateBase@implementation@Shell@Internal@Windows@winrt@@IEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@AEBW4DismissalReason@TransitionScreen@CloudDesktop@3456@@Z
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?ThrowIllegalStateTransition@ConnectionStateBase@implementation@Shell@Internal@Windows@winrt@@IEAAXW4CloudPCState@3456@0@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@I@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     tip_details_GetKernelBaseModuleHandle
 */

// Hidden C++ exception states: #wind=4
void __fastcall winrt::Windows::Internal::Shell::implementation::BootDisconnectedState::Execute(
        __int64 a1,
        __int64 *a2,
        unsigned int a3)
{
  struct winrt::impl::shared_hstring_header *v3; // rcx
  _QWORD *v4; // rax
  __int64 v5; // r9
  __int64 v6; // rdi
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rbx
  FARPROC v9; // rax
  HMODULE v10; // rax
  _BYTE *v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // r9
  __int64 v14; // rdi
  volatile signed __int32 *v15; // rbx
  volatile signed __int32 *v16; // rbx
  FARPROC ProcAddress; // rax
  HMODULE KernelBaseModuleHandle; // rax
  unsigned int v19; // [rsp+20h] [rbp-E0h] BYREF
  volatile signed __int32 *v20; // [rsp+28h] [rbp-D8h] BYREF
  volatile signed __int32 *v21; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v22; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v23; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v24[56]; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v25; // [rsp+88h] [rbp-78h]
  _BYTE v26[56]; // [rsp+90h] [rbp-70h] BYREF
  volatile signed __int32 *v27; // [rsp+C8h] [rbp-38h]
  void *v28[4]; // [rsp+D0h] [rbp-30h] BYREF
  void *v29[4]; // [rsp+F0h] [rbp-10h] BYREF
  void *v30[4]; // [rsp+110h] [rbp+10h] BYREF
  void *v31[4]; // [rsp+130h] [rbp+30h] BYREF

  switch ( a3 )
  {
    case 0u:
      v19 = 5;
      winrt::Windows::Internal::Shell::implementation::ConnectionStateBase::DismissTransitionScreen(0LL, a2, &v19);
      tip2::open_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>>((struct wil::details::IFailureCallback *)v26);
      if ( tip2::details::shared_data<1,0,0>::is_running((__int64)(v27 + 2)) )
      {
        v12 = std::to_wstring(v31, 0);
        v14 = std::operator+<unsigned short>(
                (__int64)v30,
                (char *)L"BootDisconnectedState::Execute, Client Disconnected ",
                (__int64)v12,
                v13);
        v15 = v27;
        v22 = v27;
        if ( v27 )
        {
          _InterlockedIncrement(v27 + 92);
        }
        tip2::details::shared_data<1,0,0>::begin_update((__int64)(v15 + 2));
        std::wstring::operator=((__int64)(v15 + 72), v14);
        tip2::test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::~test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>(&v22);
        std::wstring::_Tidy_deallocate(v30);
        std::wstring::_Tidy_deallocate(v31);
        v16 = v27;
        v23 = v27;
        if ( v27 )
        {
          _InterlockedIncrement(v27 + 92);
        }
        tip2::details::shared_data<1,0,0>::begin_update((__int64)(v16 + 2));
        *((_BYTE *)v16 + 277) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::~test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>(&v23);
        tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v27 + 2));
        ProcAddress = (FARPROC)`TestControlReporting'::`2'::s_pfnTestControlReporting;
        if ( `TestControlReporting'::`2'::s_pfnTestControlReporting
          || (KernelBaseModuleHandle = tip_details_GetKernelBaseModuleHandle(),
              ProcAddress = GetProcAddress(KernelBaseModuleHandle, "TestControlReporting"),
              (`TestControlReporting'::`2'::s_pfnTestControlReporting = (__int64)ProcAddress) != 0) )
        {
          ProcAddress(0LL);
        }
      }
      v11 = v26;
      goto LABEL_24;
    case 1u:
      return;
    case 2u:
      tip2::open_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>>((struct wil::details::IFailureCallback *)v24);
      if ( tip2::details::shared_data<1,0,0>::is_running((__int64)(v25 + 2)) )
      {
        v4 = std::to_wstring(v29, 2u);
        v6 = std::operator+<unsigned short>(
               (__int64)v28,
               (char *)L"BootDisconnectedState::Execute, Client Disconnected ",
               (__int64)v4,
               v5);
        v7 = v25;
        v20 = v25;
        if ( v25 )
        {
          _InterlockedIncrement(v25 + 92);
        }
        tip2::details::shared_data<1,0,0>::begin_update((__int64)(v7 + 2));
        std::wstring::operator=((__int64)(v7 + 72), v6);
        tip2::test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::~test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>(&v20);
        std::wstring::_Tidy_deallocate(v28);
        std::wstring::_Tidy_deallocate(v29);
        v8 = v25;
        v21 = v25;
        if ( v25 )
        {
          _InterlockedIncrement(v25 + 92);
        }
        tip2::details::shared_data<1,0,0>::begin_update((__int64)(v8 + 2));
        *((_BYTE *)v8 + 277) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::~test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>(&v21);
        tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v25 + 2));
        v9 = (FARPROC)`TestControlReporting'::`2'::s_pfnTestControlReporting;
        if ( `TestControlReporting'::`2'::s_pfnTestControlReporting
          || (v10 = tip_details_GetKernelBaseModuleHandle(),
              v9 = GetProcAddress(v10, "TestControlReporting"),
              (`TestControlReporting'::`2'::s_pfnTestControlReporting = (__int64)v9) != 0) )
        {
          v9(0LL);
        }
      }
      v11 = v24;
LABEL_24:
      tip2::test_watcher<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::~test_watcher<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>((__int64)v11);
      return;
  }
  v3 = (struct winrt::impl::shared_hstring_header *)(a3 - 98);
  if ( (unsigned int)v3 >= 2 )
  {
    winrt::Windows::Internal::Shell::implementation::ConnectionStateBase::ThrowIllegalStateTransition(v3, a3, 3u);
  }
}
