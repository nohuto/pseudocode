/*
 * XREFs of ?Release@?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@AEAAKXZ @ 0x180087030
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x180085950 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     ?TryGetContextMenuPresenter@CDefView@@AEAA?AV?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ @ 0x180086614 (-TryGetContextMenuPresenter@CDefView@@AEAA-AV-$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1800869EC (-ensure_data@-$tip_test@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@A.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180086AF0 (--1-$test_data_control@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QE.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180087000 (--1-$test_watcher@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ.c)
 *     ??1CDefView@@EEAA@XZ @ 0x1800EA3FC (--1CDefView@@EEAA@XZ.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x180232CBC (-reset@-$com_ptr_t@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@Uerr_returnco.c)
 *     ?PrepareForContextMenu@CDefView@@UEAAXW4CONTEXT_MENU_PRESENTER_FLAGS@@PEBUtagPOINT@@@Z @ 0x1802E60F0 (-PrepareForContextMenu@CDefView@@UEAAXW4CONTEXT_MENU_PRESENTER_FLAGS@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??1?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@QEAA@XZ @ 0x1801D3D6C (--1-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 76);
  if ( !v2 )
  {
    tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>::~merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>();
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
