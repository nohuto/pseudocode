/*
 * XREFs of ?StartXamlExplorerHostThread@SnapFlyoutHost@@AEAAXV?$tip_test@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@tip2@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 * Callers:
 *     ?InternalShowBar@SnapFlyoutHost@@AEAAXPEAUHWND__@@W4InputDeviceKind@Shell@UI@WindowsUdk@winrt@@PEAUHMONITOR__@@@Z
 *     ?InternalShowFlyout@SnapFlyoutHost@@AEAAXPEAUHWND__@@W4ShowFlags@1@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 * Callees:
 *     ??$check_bool@H@winrt@@YAHHAEBUslim_source_location@impl@0@@Z
 *     ??$SnapFlyout_StartXamlExplorerHostThread@AEAW4ThreadState@SnapFlyoutHost@@@SnapFlyoutTelemetry@@SAXAEAW4ThreadState@SnapFlyoutHost@@@Z
 *     ??1?$com_ptr@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@@winrt@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@1@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?get_strong@?$implements@VSnapFlyoutHost@@UIInspectable@Foundation@Windows@winrt@@@winrt@@QEAA?AU?$com_ptr@VSnapFlyoutHost@@@2@XZ
 *     ?Release@?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@AEAAKXZ
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 */

// Hidden C++ exception states: #wind=2
void __fastcall SnapFlyoutHost::StartXamlExplorerHostThread(__int64 a1, __int64 *a2, void *a3)
{
  volatile signed __int32 **v3; // rbx
  _DWORD *v5; // rsi
  const char *v6; // r9
  BOOL v7; // eax
  const char *v8; // r9
  int v9; // [rsp+30h] [rbp-38h] BYREF
  __int128 v10; // [rsp+38h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  volatile signed __int32 *v12; // [rsp+70h] [rbp+8h] BYREF
  volatile signed __int32 **v13; // [rsp+78h] [rbp+10h]
  void *pData; // [rsp+80h] [rbp+18h] BYREF
  HANDLE pHandle; // [rsp+88h] [rbp+20h] BYREF

  pData = a3;
  v13 = (volatile signed __int32 **)a2;
  v12 = (volatile signed __int32 *)a1;
  v3 = (volatile signed __int32 **)a2;
  v5 = (_DWORD *)(a1 + 168);
  SnapFlyoutTelemetry::SnapFlyout_StartXamlExplorerHostThread<enum SnapFlyoutHost::ThreadState &>((int *)(a1 + 168));
  if ( *v5 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      566LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapflyouthost.cpp",
      v6);
  }
  *v5 = 1;
  *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::operator->(
                v3,
                (volatile signed __int32 **)&pData)
  + 281) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::~test_data_control<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>((volatile signed __int32 **)&pData);
  pHandle = 0LL;
  winrt::implements<SnapFlyoutHost,winrt::Windows::Foundation::IInspectable>::get_strong(a1, (__int64 *)&pData);
  v9 = 0;
  v10 = 0LL;
  v7 = SHCreateThreadWithHandle(
         lambda_bfb9c683e4ebe68c910af62690c76974_::_lambda_invoker_cdecl_,
         pData,
         0xC000u,
         lambda_0c8890f986995415a854c044c041a5fc_::_lambda_invoker_cdecl_,
         &pHandle);
  try
  {
    winrt::check_bool<int>(v7, (winrt *)&v9);
    pData = 0LL;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)(a1 + 88),
      pHandle);
    winrt::com_ptr<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>::~com_ptr<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>((_QWORD **)&pData);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x254,
      (unsigned int)"pcshell\\twinui\\snapcomponent\\lib\\snapflyouthost.cpp",
      v8);
    *((_DWORD *)v12 + 42) = 0;
    *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::operator->(
                  v13,
                  &v12)
    + 278) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::~test_data_control<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>(&v12);
    tip2::tip_test<tip2::details::merged_data<_tip_GamingPostureControllerStateChangeTest,_tip_GamingPostureControllerStateChangeTest>>::complete((__int64 *)v13);
    v3 = v13;
  }
  if ( *v3 )
  {
    tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>::Release(*v3);
  }
}
