/*
 * XREFs of ?open_and_watch_errors@?$tip_test@V?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@2@XZ
 * Callers:
 *     ??$open_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 * Callees:
 *     ??0?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@QEAA@PEAU_GUID@@@Z
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ
 *     ?has_ever_started@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?open_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXPEAU_GUID@@@Z
 *     ?Release@?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@AEAAKXZ
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@2@XZ
 */

__int64 __fastcall tip2::tip_test<tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>>::open_and_watch_errors(
        volatile signed __int32 **a1,
        __int64 a2)
{
  volatile signed __int32 *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8
  LPVOID v7; // rax
  wil::details::in1diag3 *v8; // rcx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v4 = *a1;
  if ( !v4 || tip2::details::shared_data<0,0,1>::has_ever_started((__int64)(v4 + 2)) )
  {
    v7 = CoTaskMemAlloc(0x148uLL);
    if ( !v7 )
    {
      wil::details::in1diag3::FailFastImmediate_Unexpected(v8);
    }
    pv = (LPVOID)tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>(
                   (__int64)v7,
                   0LL);
    wil::com_ptr_t<tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>,wil::err_returncode_policy>::operator=(
      a1,
      (volatile signed __int32 **)&pv);
    if ( pv )
    {
      tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>::Release((volatile signed __int32 *)pv);
    }
  }
  else
  {
    tip2::details::shared_data<1,0,0>::open_without_lock(v5, 0LL, v6);
  }
  tip2::tip_test<tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>>::watch_errors(a1, a2);
  return a2;
}
