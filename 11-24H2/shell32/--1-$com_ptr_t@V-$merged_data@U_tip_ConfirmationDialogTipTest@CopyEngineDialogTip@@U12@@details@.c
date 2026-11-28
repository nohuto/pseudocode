/*
 * XREFs of ??1?$com_ptr_t@V?$merged_data@U_tip_ConfirmationDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1803FD284
 * Callers:
 *     ??1?$test_data_control@V?$merged_data@U_tip_ConfirmationDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x1803FD2F8 (--1-$test_data_control@V-$merged_data@U_tip_ConfirmationDialogTipTest@CopyEngineDialogTip@@U12@@.c)
 *     ??1?$tip_test@V?$merged_data@U_tip_ConfirmationDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x1803FD330 (--1-$tip_test@V-$merged_data@U_tip_ConfirmationDialogTipTest@CopyEngineDialogTip@@U12@@details@t.c)
 *     ?ApplyTheme@CConfirmationDlgBase@@AEAAXPEAUHWND__@@_N@Z @ 0x1803FD460 (-ApplyTheme@CConfirmationDlgBase@@AEAAXPEAUHWND__@@_N@Z.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ConfirmationDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ConfirmationDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1803FE3F0 (-ensure_data@-$tip_test@V-$merged_data@U_tip_ConfirmationDialogTipTest@CopyEngineDialogTip@@U12@.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_ConfirmationDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@AEAAKXZ @ 0x1803FDF94 (-Release@-$merged_data@U_tip_ConfirmationDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@A.c)
 */

__int64 __fastcall wil::com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_ConfirmationDialogTipTest,CopyEngineDialogTip::_tip_ConfirmationDialogTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_ConfirmationDialogTipTest,CopyEngineDialogTip::_tip_ConfirmationDialogTipTest>,wil::err_returncode_policy>(
        void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip2::details::merged_data<CopyEngineDialogTip::_tip_ConfirmationDialogTipTest,CopyEngineDialogTip::_tip_ConfirmationDialogTipTest>::Release(v1);
  return result;
}
