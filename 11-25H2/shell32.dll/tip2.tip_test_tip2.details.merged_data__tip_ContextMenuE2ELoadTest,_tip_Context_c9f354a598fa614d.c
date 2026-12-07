/*
 * XREFs of ?set_flag@?$tip_test@V?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@@tip2@@QEAAXGPEBD@Z
 * Callers:
 *     ??$CompleteE2ETest@$MW4reason@_tip_ContextMenuE2ELoadTest@@02@CDefView@@AEAAXW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z
 *     ??$CompleteE2ETest@$MW4reason@_tip_ContextMenuE2ELoadTest@@02@CDefView@@AEAAXXZ
 * Callees:
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?set_flag_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXGPEBD@Z
 */

void __fastcall tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>>::set_flag(
        volatile signed __int32 **a1,
        __int16 a2,
        __int64 a3)
{
  volatile signed __int32 **v5; // rax

  v5 = tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>>::ensure_data(a1);
  tip2::details::shared_data<1,0,0>::set_flag_without_lock((__int64)(*v5 + 2), a2, a3);
}
