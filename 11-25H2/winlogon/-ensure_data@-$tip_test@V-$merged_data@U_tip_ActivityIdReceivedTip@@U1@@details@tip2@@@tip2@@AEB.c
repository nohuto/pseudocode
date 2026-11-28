/*
 * XREFs of ?ensure_data@?$tip_test@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x140091528
 * Callers:
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ @ 0x14008ECAC (--$start_and_watch_errors@V-$tip_test@V-$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@ti.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@1@XZ @ 0x14008F1EC (--C-$tip_test@V-$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@QEAA-AV-$test.c)
 * Callees:
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x14006B938 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ??0?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@QEAA@XZ @ 0x14008EE1C (--0-$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x14008F10C (--1-$com_ptr_t@V-$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@Uerr_returncode_pol.c)
 *     ?Release@?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@AEAAKXZ @ 0x1400903E8 (-Release@-$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@AEAAKXZ.c)
 */

volatile signed __int32 **__fastcall tip2::tip_test<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>::ensure_data(
        volatile signed __int32 **a1)
{
  LPVOID v2; // rax
  wil::details::in1diag3 *v3; // rcx
  __int64 v4; // rax
  volatile signed __int32 *v5; // rcx
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  if ( !*a1 )
  {
    v2 = CoTaskMemAlloc(0x138uLL);
    if ( !v2 )
      wil::details::in1diag3::_FailFastImmediate_Unexpected(v3);
    v4 = tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>((__int64)v2);
    v5 = *a1;
    v7 = 0LL;
    *a1 = (volatile signed __int32 *)v4;
    if ( v5 )
      tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>::Release(v5);
    wil::com_ptr_t<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>,wil::err_returncode_policy>(&v7);
  }
  return a1;
}
