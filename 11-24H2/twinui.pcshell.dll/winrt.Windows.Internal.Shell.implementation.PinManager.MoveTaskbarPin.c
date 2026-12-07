/*
 * XREFs of ?MoveTaskbarPin@PinManager@implementation@Shell@Internal@Windows@winrt@@UEAAJPEFBU_ITEMIDLIST@@HW4PINNEDLISTMODIFYCALLER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$test_data_control@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W32PTU@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?Release@?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@AEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?start_and_watch_errors@?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@2@XZ
 *     __security_check_cookie
 *     _anonymous_namespace_::RunSynchronousInSTA__lambda_52acb87f36e283b60bc225a5c8b0a416___
 *     memset_0
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall winrt::Windows::Internal::Shell::implementation::PinManager::MoveTaskbarPin(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4)
{
  int v5; // ebx
  unsigned int v6; // ebx
  volatile signed __int32 *v7[2]; // [rsp+20h] [rbp-A8h] BYREF
  _QWORD v8[6]; // [rsp+30h] [rbp-98h] BYREF
  unsigned int v9; // [rsp+60h] [rbp-68h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-60h] BYREF
  _BYTE v11[64]; // [rsp+70h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  __int64 v13; // [rsp+D8h] [rbp+10h] BYREF
  int v14; // [rsp+E0h] [rbp+18h] BYREF
  int v15; // [rsp+E8h] [rbp+20h] BYREF

  v15 = a4;
  v14 = a3;
  v13 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_W32PTU>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W32PTU>::GetImpl'::`2'::impl);
  if ( v13 )
  {
    pv = 0LL;
    *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::operator->(
                   (volatile signed __int32 **)&pv,
                   (__int64 *)v7)
              + 272) = 10;
    tip2::test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::~test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>(v7);
    *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::operator->(
                   (volatile signed __int32 **)&pv,
                   (__int64 *)v7)
              + 1316) = 7;
    tip2::test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::~test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>(v7);
    v5 = v15;
    *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::operator->(
                   (volatile signed __int32 **)&pv,
                   (__int64 *)v7)
              + 1324) = v5;
    tip2::test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::~test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>(v7);
    memset_0(v11, 0, sizeof(v11));
    tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::start_and_watch_errors(
      (volatile signed __int32 **)&pv,
      (struct wil::details::IFailureCallback *)v11);
    v9 = 0;
    v8[0] = &v13;
    v8[1] = &v14;
    v8[2] = &v15;
    v8[3] = &v9;
    v8[4] = v11;
    anonymous_namespace_::RunSynchronousInSTA__lambda_52acb87f36e283b60bc225a5c8b0a416___((__int64)v8);
    tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)&pv);
    v6 = v9;
    tip2::test_watcher<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::~test_watcher<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>((__int64)v11);
    if ( pv )
    {
      tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>::Release((volatile signed __int32 *)pv);
    }
    return v6;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      963LL,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
