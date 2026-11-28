/*
 * XREFs of ?ensure_data@?$tip_test@V?$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1804AFA78
 * Callers:
 *     ?_Initialize@IndividualConflictsDialogHWNDElement@@AEAAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@@Z @ 0x1804AC998 (-_Initialize@IndividualConflictsDialogHWNDElement@@AEAAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUI.c)
 *     ?_InitializeLocation@IndividualConflictsDialogHWNDElement@@AEAAJPEAUIShellItem@@_NPEBG22222PEAVElement@DirectUI@@I@Z @ 0x1804ACB28 (-_InitializeLocation@IndividualConflictsDialogHWNDElement@@AEAAJPEAUIShellItem@@_NPEBG22222PEAVE.c)
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x1804AD9C0 (-_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z.c)
 *     ?_SetScrollAreaContentsVisibility@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804AF1E0 (-_SetScrollAreaContentsVisibility@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 * Callees:
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x1801FFD6C (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ??0?$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@QEAA@XZ @ 0x1804A47B8 (--0-$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1804A4D1C (--1-$com_ptr_t@V-$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12@@d.c)
 *     ?Release@?$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@AEAAKXZ @ 0x1804A8898 (-Release@-$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12@@details@.c)
 */

volatile signed __int32 **__fastcall tip2::tip_test<tip2::details::merged_data<CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest,CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest>>::ensure_data(
        volatile signed __int32 **a1)
{
  LPVOID v2; // rax
  wil::details::in1diag3 *v3; // rcx
  __int64 v4; // rax
  volatile signed __int32 *v5; // rcx
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  if ( !*a1 )
  {
    v2 = CoTaskMemAlloc(0x128uLL);
    if ( !v2 )
      wil::details::in1diag3::FailFastImmediate_Unexpected(v3);
    v4 = tip2::details::merged_data<CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest,CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest>::merged_data<CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest,CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest>((__int64)v2);
    v5 = *a1;
    v7 = 0LL;
    *a1 = (volatile signed __int32 *)v4;
    if ( v5 )
      tip2::details::merged_data<CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest,CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest>::Release(v5);
    wil::com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest,CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest,CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest>,wil::err_returncode_policy>(&v7);
  }
  return a1;
}
