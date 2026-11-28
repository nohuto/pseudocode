/*
 * XREFs of ?_DoKeyboardRearrange@CAppListTileRearrangeBehavior@@AEAAXI@Z @ 0x18025B1CC
 * Callers:
 *     ?OnInput@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x18025AE00 (-OnInput@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800C9194 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x1801575F0 (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 *     ?SendRearrangeEvent@CRearrangeBehavior@@MEAAXPEAURearrangeEvent@@@Z @ 0x180250EB0 (-SendRearrangeEvent@CRearrangeBehavior@@MEAAXPEAURearrangeEvent@@@Z.c)
 *     ?DUI_ElementGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@00H@Z @ 0x18038893C (-DUI_ElementGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@00H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CAppListTileRearrangeBehavior::_DoKeyboardRearrange(CAppListTileRearrangeBehavior *this, int a2)
{
  DirectUI::Element *v2; // rdi
  struct DirectUI::Element *Parent; // rbp
  DirectUI::Element *Adjacent; // rax
  unsigned int Index; // ebx
  _BYTE v8[8]; // [rsp+40h] [rbp-58h] BYREF
  void *v9; // [rsp+48h] [rbp-50h]
  int v10; // [rsp+60h] [rbp-38h]
  int v11; // [rsp+64h] [rbp-34h]
  char v12; // [rsp+70h] [rbp-28h]
  DirectUI::Element *v13; // [rsp+78h] [rbp-20h]
  int v14; // [rsp+80h] [rbp-18h]
  void *v15; // [rsp+A0h] [rbp+8h] BYREF

  v2 = (DirectUI::Element *)*((_QWORD *)this + 5);
  Parent = DirectUI::Element::GetParent(v2);
  Adjacent = DUI_ElementGetAdjacent(Parent, v2, v2, a2);
  if ( Adjacent )
  {
    v15 = 0LL;
    Index = DirectUI::Element::GetIndex(Adjacent);
    if ( DirectUI::DuiPVLTrigger::EnsureObject(&v15) >= 0 )
      (*(void (__fastcall **)(void *, DirectUI::Element *, struct DirectUI::Element *, _QWORD, char, _QWORD))(*(_QWORD *)v15 + 136LL))(
        v15,
        v2,
        Parent,
        Index,
        1,
        0LL);
    v10 = 0;
    v11 = 0;
    v9 = RearrangeEvent::Rearrange;
    v13 = v2;
    v14 = 5;
    v12 = 0;
    CRearrangeBehavior::SendRearrangeEvent((DirectUI::Element **)this, (struct RearrangeEvent *)v8);
    DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v15);
  }
}
