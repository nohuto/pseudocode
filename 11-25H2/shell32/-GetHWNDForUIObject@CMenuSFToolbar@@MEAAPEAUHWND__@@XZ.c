/*
 * XREFs of ?GetHWNDForUIObject@CMenuSFToolbar@@MEAAPEAUHWND__@@XZ @ 0x180579790
 * Callers:
 *     ?CreateWorkerWindow@CMenuSFToolbar@@MEAAPEAUHWND__@@XZ @ 0x1805792C0 (-CreateWorkerWindow@CMenuSFToolbar@@MEAAPEAUHWND__@@XZ.c)
 *     ?OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x18057A540 (-OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?_DeleteItem@CMenuSFToolbar@@MEAAJH@Z @ 0x18057B7E0 (-_DeleteItem@CMenuSFToolbar@@MEAAJH@Z.c)
 *     ?v_GetContextMenuModifier@CMenuSFToolbar@@MEAAJPEAPEAUIContextMenu@@PEFBU_ITEMID_CHILD@@@Z @ 0x18057E7B0 (-v_GetContextMenuModifier@CMenuSFToolbar@@MEAAJPEAPEAUIContextMenu@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z @ 0x1800BD124 (-GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z.c)
 */

HWND __fastcall CMenuSFToolbar::GetHWNDForUIObject(CMenuSFToolbar *this)
{
  __int64 v1; // rax
  HWND WorkerWindow; // rax
  HWND v3; // rbx

  v1 = *((_QWORD *)this + 52);
  if ( !*(_QWORD *)(v1 + 272) )
    return 0LL;
  WorkerWindow = CMenuBandState::GetWorkerWindow(*(CMenuBandState **)(v1 + 272), *((HWND *)this + 49));
  v3 = WorkerWindow;
  if ( WorkerWindow )
    SetWindowPos(WorkerWindow, HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x213u);
  return v3;
}
