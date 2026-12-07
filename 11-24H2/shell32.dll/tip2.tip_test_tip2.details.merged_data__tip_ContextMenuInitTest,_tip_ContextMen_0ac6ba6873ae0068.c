/*
 * XREFs of ?complete_and_ignore@?$tip_test@V?$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@@tip2@@QEAAXGPEBD@Z
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z
 * Callees:
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestCompletionKind@@GPEBD@Z
 */

void __fastcall tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>>::complete_and_ignore(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rcx

  v3 = *a1;
  if ( v3 )
  {
    tip2::details::shared_data<1,0,0>::complete_without_lock(v3 + 8, a2, a2, a3);
  }
}
