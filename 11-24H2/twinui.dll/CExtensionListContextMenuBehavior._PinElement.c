/*
 * XREFs of ?_PinElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     ?DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z
 *     ?TriggerMove@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0H_NPEAK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CExtensionListContextMenuBehavior::_PinElement(
        CExtensionListContextMenuBehavior *this,
        struct DirectUI::Element *a2,
        __int64 a3)
{
  char v5; // al
  struct DirectUI::Element *v6; // rcx
  char v7; // bl
  unsigned int ChildElementCount; // eax
  _QWORD v9[5]; // [rsp+30h] [rbp-28h] BYREF
  void *v10; // [rsp+60h] [rbp+8h] BYREF

  v9[1] = ExtensionListItemPinnedEvent::EventType;
  LOBYTE(a3) = 1;
  DirectUI::Element::FireEvent((__int64)a2, (__int64)v9, a3, 0LL);
  v5 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 272LL))(a2);
  v6 = (struct DirectUI::Element *)*((_QWORD *)this + 3);
  v7 = v5;
  v10 = 0LL;
  ChildElementCount = DUI_GetChildElementCount(v6);
  DirectUI::DuiPVLTrigger::TriggerMove(&v10, a2, *((struct DirectUI::Element **)this + 3), ChildElementCount);
  if ( v7 )
  {
    (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 168LL))(a2);
  }
  DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v10);
}
