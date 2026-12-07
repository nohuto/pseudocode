/*
 * XREFs of ?InternalShowBar@SnapFlyoutHost@@AEAAXPEAUHWND__@@W4InputDeviceKind@Shell@UI@WindowsUdk@winrt@@PEAUHMONITOR__@@@Z
 * Callers:
 *     ?ShowSnapBarOnMonitor@SnapFlyoutHost@@AEAAXUPoint@Foundation@Windows@winrt@@@Z
 *     SnapFlyoutHost::ShowSnapBarAsync$_ResumeCoro$1
 * Callees:
 *     ??$SnapBar_InternalShowBar@_KAEAW4InputDeviceKind@Shell@UI@WindowsUdk@winrt@@@SnapFlyoutTelemetry@@SAX$$QEA_KAEAW4InputDeviceKind@Shell@UI@WindowsUdk@winrt@@@Z
 *     ??0?$tip_test@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@tip2@@QEAA@AEBV01@@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@1@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?CreateSnapFlyoutInstanceAsync@SnapFlyoutHost@@AEAA?AUIAsyncAction@Foundation@Windows@winrt@@PEAUHWND__@@W4SnapControlType@SnapComponent@Shell@Internal@45@IW4InputDeviceKind@9UI@WindowsUdk@5@PEAUHMONITOR__@@V?$tip_test@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@tip2@@W4ShowFlags@1@@Z
 *     ?Release@?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@AEAAKXZ
 *     ?start_and_watch_errors@?$tip_test@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@2@XZ
 *     ?StartXamlExplorerHostThread@SnapFlyoutHost@@AEAAXV?$tip_test@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@tip2@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 */

// Hidden C++ exception states: #wind=3
void __fastcall SnapFlyoutHost::InternalShowBar(__int64 a1, volatile signed __int32 *a2, int a3, __int64 a4)
{
  const char *v8; // r9
  __int64 *v9; // rax
  void *v10; // r8
  int v11; // ebx
  volatile signed __int32 **v12; // rax
  RTL_SRWLOCK *v13[2]; // [rsp+50h] [rbp-19h] BYREF
  _BYTE v14[96]; // [rsp+60h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  LPVOID pv; // [rsp+D0h] [rbp+67h] BYREF
  volatile signed __int32 *v17; // [rsp+D8h] [rbp+6Fh] BYREF
  int v18; // [rsp+E0h] [rbp+77h] BYREF

  v18 = a3;
  v17 = a2;
  SnapFlyoutTelemetry::SnapBar_InternalShowBar<unsigned __int64,enum winrt::WindowsUdk::UI::Shell::InputDeviceKind &>(
    (__int64 *)&v17,
    &v18);
  pv = 0LL;
  *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::operator->(
                 (volatile signed __int32 **)&pv,
                 &v17)
  + 71) = 2;
  tip2::test_data_control<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::~test_data_control<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>(&v17);
  tip2::tip_test<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::start_and_watch_errors(
    (volatile signed __int32 **)&pv,
    (struct wil::details::IFailureCallback *)v14);
  wil::AcquireSRWLockExclusive(v13, (RTL_SRWLOCK *)(a1 + 176));
  if ( !*(_DWORD *)(a1 + 168) )
  {
    if ( (unsigned __int64)(*(_QWORD *)(a1 + 88) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        549LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapflyouthost.cpp",
        v8);
    }
    if ( *(_QWORD *)(a1 + 96) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        550LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapflyouthost.cpp",
        v8);
    }
    v9 = (__int64 *)tip2::tip_test<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::tip_test<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>(
                      &v17,
                      (volatile signed __int32 **)&pv);
    SnapFlyoutHost::StartXamlExplorerHostThread(a1, v9, v10);
  }
  v11 = ++*(_DWORD *)(a1 + 48);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v13);
  v12 = tip2::tip_test<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::tip_test<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>(
          &v17,
          (volatile signed __int32 **)&pv);
  SnapFlyoutHost::CreateSnapFlyoutInstanceAsync(
    a1,
    (winrt::impl::implements_delegate_base **)v13,
    (__int64)a2,
    2,
    v11,
    a3,
    a4,
    v12,
    0);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v13);
  tip2::test_watcher<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::~test_watcher<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>((__int64)v14);
  if ( pv )
  {
    tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>::Release((volatile signed __int32 *)pv);
  }
}
