/*
 * XREFs of _lambda_751c8a22ca5902fe398ed39436f73686_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_751c8a22ca5902fe398ed39436f73686___::Run
 * Callees:
 *     ??1?$test_data_control@V?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62340835@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestFlags@@W4TestQueryOptions@@@Z
 *     __security_check_cookie
 *     _lambda_2e4881a93cfcd4c21b5f1abf8c43ad6c_::operator()
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall lambda_751c8a22ca5902fe398ed39436f73686_::operator()(volatile signed __int32 **a1)
{
  char v2; // r14
  int v3; // eax
  int v4; // esi
  bool v5; // di
  volatile signed __int32 **v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  _QWORD v10[9]; // [rsp+30h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+78h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v2 = 0;
  LODWORD(v11.Ptr) = 0;
  v10[0] = a1 + 2;
  v10[1] = a1 + 3;
  v10[2] = a1 + 4;
  v10[3] = a1 + 5;
  v10[4] = a1 + 6;
  v10[5] = a1 + 8;
  v10[7] = a1 + 1;
  v10[6] = a1;
  v10[8] = a1 + 7;
  v3 = lambda_2e4881a93cfcd4c21b5f1abf8c43ad6c_::operator()((__int64)v10);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1642LL,
      (__int64)"shell\\shell32\\discimagemount.cpp",
      (const char *)(unsigned int)v3);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62340835>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62340835>::GetImpl'::`2'::impl) )
  {
    v5 = 0;
    if ( v4 < 0 )
    {
      v2 = 1;
      if ( *((int *)*tip2::tip_test<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::operator->(
                       a1,
                       (volatile signed __int32 **)&v11)
           + 70) >= 0 )
      {
        v5 = 1;
      }
    }
    if ( (v2 & 1) != 0 )
    {
      tip2::test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::~test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>((volatile signed __int32 **)&v11);
    }
    if ( v5 )
    {
      *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::operator->(
                     a1,
                     (volatile signed __int32 **)&v11)
      + 72) = v4;
      tip2::test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::~test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>((volatile signed __int32 **)&v11);
    }
  }
  v6 = tip2::tip_test<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::operator->(
         a1,
         (volatile signed __int32 **)&v11);
  tip2::details::shared_data<0,0,0>::complete_helper((__int64)(*v6 + 2), 2048, 0xAu);
  tip2::test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::~test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>((volatile signed __int32 **)&v11);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v7, &Shell32_DiscImage_MountVerb_Stop, v8, 1u, &v11);
  }
  return 0LL;
}
