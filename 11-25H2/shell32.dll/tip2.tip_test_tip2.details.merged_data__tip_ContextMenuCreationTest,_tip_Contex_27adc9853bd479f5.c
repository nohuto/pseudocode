/*
 * XREFs of ?watch_errors@?$tip_test@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@2@XZ
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 * Callees:
 *     ??0?$test_watcher@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@IEAA@AEAV?$com_ptr_t@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 */

_QWORD *__fastcall tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::watch_errors(
        volatile signed __int32 **a1,
        _QWORD *a2)
{
  __int64 *v3; // rax

  v3 = (__int64 *)tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::ensure_data(a1);
  tip2::test_watcher<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::test_watcher<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>(
    a2,
    v3);
  return a2;
}
