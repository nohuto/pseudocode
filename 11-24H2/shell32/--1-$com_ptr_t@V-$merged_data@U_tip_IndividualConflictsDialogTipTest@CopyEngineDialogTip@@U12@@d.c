/*
 * XREFs of ??1?$com_ptr_t@V?$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1804994DC
 * Callers:
 *     ??1?$test_watcher@V?$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x1804995FC (--1-$test_watcher@V-$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12.c)
 *     ??1IndividualConflictsDialogHWNDElement@@UEAA@XZ @ 0x1804997E0 (--1IndividualConflictsDialogHWNDElement@@UEAA@XZ.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1804A4708 (-ensure_data@-$tip_test@V-$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTi.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@AEAAKXZ @ 0x18049D198 (-Release@-$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12@@details@.c)
 */

__int64 __fastcall wil::com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest,CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest,CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest>,wil::err_returncode_policy>(
        void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip2::details::merged_data<CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest,CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest>::Release(v1);
  return result;
}
