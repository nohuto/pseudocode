/*
 * XREFs of ??1?$com_ptr_t@V?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18020E524
 * Callers:
 *     ?FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z @ 0x180188D90 (-FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18020E42C (--1-$test_watcher@V-$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@tip2@@QEAA@XZ.c)
 *     ??$open_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ @ 0x18020E454 (--$open_and_watch_errors@V-$tip_test@V-$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@tip.c)
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@2@XZ @ 0x18020E544 (-watch_errors@-$tip_test@V-$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@tip2@@QEAA-AV-$.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1802DAC68 (--1-$test_data_control@V-$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@tip2@@QEAA@XZ.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@AEAAKXZ @ 0x1802ED0DC (-Release@-$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@AEAAKXZ.c)
 */

__int64 __fastcall wil::com_ptr_t<tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>,wil::err_returncode_policy>(
        void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>::Release(v1);
  return result;
}
