/*
 * XREFs of FreeConfirmConflictItem
 * Callers:
 *     ?_CheckForDeletedItem@CConflictResolutionDlg@@AEAAXXZ
 *     ?_GetShellItems@CConflictResolutionDlg@@AEAAJPEAIPEAPEAPEAUIShellItem@@@Z
 *     ?_InitAlternateName@CItemTile@@AEAAJXZ
 *     ?_InitItems@CConflictResolutionDlg@@AEAAJXZ
 *     ?CreateResolutionItemsItf@CItemTile@@SAJPEAUISyncMgrConflictItems@@PEAPEAUISyncMgrConflictResolutionItems@@@Z
 *     ?Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@PEAUITileIconLoader@@@Z
 *     ?OnContextMenu@CItemTile@@QEAAJPEAUHWND__@@@Z
 *     ?Release@?$CTSmartStruct@UCONFIRM_CONFLICT_ITEM@@VCConfirmConflictItem@@@@QEAAXXZ
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall FreeConfirmConflictItem(struct CONFIRM_CONFLICT_ITEM *a1)
{
  IShellItem2 *pShellItem; // rcx

  pShellItem = a1->pShellItem;
  if ( pShellItem )
  {
    ((void (__fastcall *)(IShellItem2 *))pShellItem->lpVtbl->Release)(pShellItem);
  }
  CoTaskMemFree(a1->pszOriginalName);
  CoTaskMemFree(a1->pszAlternateName);
  CoTaskMemFree(a1->pszLocationShort);
  CoTaskMemFree(a1->pszLocationFull);
  *(_OWORD *)&a1->pShellItem = 0LL;
  *(_OWORD *)&a1->pszAlternateName = 0LL;
  *(_OWORD *)&a1->pszLocationFull = 0LL;
}
