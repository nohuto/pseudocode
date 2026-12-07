/*
 * XREFs of ?ensure_data@?$tip_test@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 * Callers:
 *     ??C?$tip_test@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@1@XZ
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ
 *     ?logf@?$tip_test@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAAXPEBDZZ
 *     ?OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@2@XZ
 * Callees:
 *     ??0?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@QEAA@XZ
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ
 *     ?Release@?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@AEAAKXZ
 */

volatile signed __int32 **__fastcall tip2::tip_test<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::ensure_data(
        volatile signed __int32 **a1)
{
  LPVOID v3; // rax
  wil::details::in1diag3 *v4; // rcx
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  if ( !*a1 )
  {
    v3 = CoTaskMemAlloc(0x138uLL);
    if ( !v3 )
    {
      wil::details::in1diag3::FailFastImmediate_Unexpected(v4);
    }
    pv = (LPVOID)tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>((__int64)v3);
    wil::com_ptr_t<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>,wil::err_returncode_policy>::operator=(
      a1,
      (volatile signed __int32 **)&pv);
    if ( pv )
    {
      tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>::Release((volatile signed __int32 *)pv);
    }
  }
  return a1;
}
