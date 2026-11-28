/*
 * XREFs of ??C?$tip_test@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@1@XZ @ 0x14008EF6C
 * Callers:
 *     ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z @ 0x140055428 (-CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z.c)
 * Callees:
 *     ??0?$test_data_control@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@IEAA@AEBV?$com_ptr_t@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x14008EC98 (--0-$test_data_control@V-$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@IEAA.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1400912A8 (-ensure_data@-$tip_test@V-$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@AEB.c)
 */

__int64 *__fastcall tip2::tip_test<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>::operator->(
        __int64 a1,
        __int64 *a2)
{
  __int64 *v3; // rax

  v3 = (__int64 *)tip2::tip_test<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>::ensure_data(a1);
  tip2::test_data_control<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>::test_data_control<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>(
    a2,
    v3);
  return a2;
}
