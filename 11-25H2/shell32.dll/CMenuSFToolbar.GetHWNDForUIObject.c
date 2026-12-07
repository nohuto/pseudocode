/*
 * XREFs of ?GetHWNDForUIObject@CMenuSFToolbar@@MEAAPEAUHWND__@@XZ
 * Callers:
 *     ?_DeleteItem@CMenuSFToolbar@@MEAAJH@Z
 *     ?CreateWorkerWindow@CMenuSFToolbar@@MEAAPEAUHWND__@@XZ
 *     ?OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z
 *     ?v_GetContextMenuModifier@CMenuSFToolbar@@MEAAJPEAPEAUIContextMenu@@PEFBU_ITEMID_CHILD@@@Z
 * Callees:
 *     ?GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z
 */

HWND __fastcall CMenuSFToolbar::GetHWNDForUIObject(CMenuSFToolbar *this)
{
  __int64 v1; // rax
  HWND WorkerWindow; // rax
  HWND v3; // rbx

  v1 = *((_QWORD *)this + 52);
  if ( !*(_QWORD *)(v1 + 272) )
  {
    return 0LL;
  }
  WorkerWindow = CMenuBandState::GetWorkerWindow(*(CMenuBandState **)(v1 + 272), *((HWND *)this + 49));
  v3 = WorkerWindow;
  if ( WorkerWindow )
  {
    SetWindowPos(WorkerWindow, HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x213u);
  }
  return v3;
}
