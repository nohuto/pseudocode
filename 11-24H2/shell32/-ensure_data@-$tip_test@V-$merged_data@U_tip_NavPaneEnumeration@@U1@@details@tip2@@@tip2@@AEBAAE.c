/*
 * XREFs of ?ensure_data@?$tip_test@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1800FC348
 * Callers:
 *     ?OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z @ 0x1800FBA90 (-OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@1@XZ @ 0x1800FC30C (--C-$tip_test@V-$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAA-AV-$test_da.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x1800FC5C4 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 *     ?logf@?$tip_test@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAAXPEBDZZ @ 0x18014B24C (-logf@-$tip_test@V-$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAAXPEBDZZ.c)
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@2@XZ @ 0x1802189E8 (-watch_errors@-$tip_test@V-$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAA-.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@AEAAKXZ @ 0x1800FBA48 (-Release@-$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@AEAAKXZ.c)
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801D6130 (--4-$com_ptr_t@V-$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@Uerr_returncode_policy.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180201204 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ??0?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@QEAA@XZ @ 0x180367B60 (--0-$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@QEAA@XZ.c)
 */

_QWORD *__fastcall tip2::tip_test<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::ensure_data(
        _QWORD *a1)
{
  LPVOID v3; // rax
  wil::details::in1diag3 *v4; // rcx
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  if ( !*a1 )
  {
    v3 = CoTaskMemAlloc(0x138uLL);
    if ( !v3 )
      wil::details::in1diag3::FailFastImmediate_Unexpected(v4);
    pv = (LPVOID)tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>(v3);
    wil::com_ptr_t<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>,wil::err_returncode_policy>::operator=(
      a1,
      &pv);
    if ( pv )
      tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>::Release((volatile signed __int32 *)pv);
  }
  return a1;
}
