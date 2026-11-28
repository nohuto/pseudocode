/*
 * XREFs of ?_DeleteItem@CMenuSFToolbar@@MEAAJH@Z @ 0x18057B7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z @ 0x1800BD124 (-GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?GetHWNDForUIObject@CMenuSFToolbar@@MEAAPEAUHWND__@@XZ @ 0x180579790 (-GetHWNDForUIObject@CMenuSFToolbar@@MEAAPEAUHWND__@@XZ.c)
 *     ?_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z @ 0x180584710 (-_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::_DeleteItem(CMenuSFToolbar *this, signed int a2)
{
  WPARAM v2; // rbp
  CMenuSFToolbar *v3; // rbx
  struct _ITEMID_CHILD *v5; // rdi
  HWND HWNDForUIObject; // rax
  int v7; // ebx
  int v8; // eax
  CMenuBandState *v9; // rcx
  HWND WorkerWindow; // rax

  v2 = a2;
  v3 = (CMenuSFToolbar *)((char *)this - 376);
  v5 = CSFToolbar::_IDToPidl((CMenuSFToolbar *)((char *)this - 376), a2, 0LL);
  HWNDForUIObject = CMenuSFToolbar::GetHWNDForUIObject(v3);
  *((_QWORD *)this - 2) = HWNDForUIObject;
  SetWindowPos(HWNDForUIObject, 0LL, 0, 0, 0, 0, 0x15u);
  v7 = SHInvokeCommand(*((_QWORD *)this - 2), *((_QWORD *)this - 20), v5, "delete");
  if ( v7 < 0 )
  {
    v8 = SendMessageW(*((HWND *)this - 17), 0x419u, v2, 0LL);
    SendMessageW(*((HWND *)this - 17), 0x448u, v8, 0LL);
  }
  v9 = *(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL);
  if ( v9 )
  {
    WorkerWindow = CMenuBandState::GetWorkerWindow(v9, *((HWND *)this + 2));
    SetForegroundWindow(WorkerWindow);
  }
  return (unsigned int)v7;
}
