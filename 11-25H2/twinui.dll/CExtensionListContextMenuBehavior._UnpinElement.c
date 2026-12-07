/*
 * XREFs of ?_UnpinElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CExtensionListContextMenuBehavior::_UnpinElement(
        CExtensionListContextMenuBehavior *this,
        struct DirectUI::Element *a2)
{
  char v4; // di
  unsigned __int16 ID; // ax
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned __int16 v8; // bx
  __int64 Descendent; // rax
  _BYTE v10[8]; // [rsp+20h] [rbp-28h] BYREF
  void *v11; // [rsp+28h] [rbp-20h]

  v4 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 272LL))(a2);
  ID = DirectUI::Element::GetID((__int64)a2);
  v6 = *((_QWORD *)this + 2);
  LOBYTE(v7) = 1;
  v11 = CExtensionListContextMenuBehavior::RefreshExtensionListEvent;
  v8 = ID;
  DirectUI::Element::FireEvent(v6, (__int64)v10, v7, 0LL);
  if ( v4 )
  {
    Descendent = DirectUI::Element::FindDescendent(*((_QWORD *)this + 2), v8);
    if ( Descendent )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)Descendent + 168LL))(Descendent);
    }
  }
}
