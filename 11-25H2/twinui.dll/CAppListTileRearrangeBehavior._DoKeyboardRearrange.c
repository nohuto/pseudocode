/*
 * XREFs of ?_DoKeyboardRearrange@CAppListTileRearrangeBehavior@@AEAAXI@Z
 * Callers:
 *     ?OnInput@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     ?DUI_ElementGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@00H@Z
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ
 *     ?SendRearrangeEvent@CRearrangeBehavior@@MEAAXPEAURearrangeEvent@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CAppListTileRearrangeBehavior::_DoKeyboardRearrange(
        CAppListTileRearrangeBehavior *this,
        unsigned int a2)
{
  struct DirectUI::Element *v2; // rdi
  struct DirectUI::Element *Parent; // rbp
  struct DirectUI::Element *Adjacent; // rax
  unsigned int Index; // ebx
  _BYTE v8[8]; // [rsp+40h] [rbp-58h] BYREF
  void *v9; // [rsp+48h] [rbp-50h]
  int v10; // [rsp+60h] [rbp-38h]
  int v11; // [rsp+64h] [rbp-34h]
  char v12; // [rsp+70h] [rbp-28h]
  struct DirectUI::Element *v13; // [rsp+78h] [rbp-20h]
  int v14; // [rsp+80h] [rbp-18h]
  void *v15; // [rsp+A0h] [rbp+8h] BYREF

  v2 = (struct DirectUI::Element *)*((_QWORD *)this + 5);
  Parent = (struct DirectUI::Element *)DirectUI::Element::GetParent((__int64)v2);
  Adjacent = DUI_ElementGetAdjacent(Parent, v2, v2, a2);
  if ( Adjacent )
  {
    v15 = 0LL;
    Index = DirectUI::Element::GetIndex((__int64)Adjacent);
    if ( DirectUI::DuiPVLTrigger::EnsureObject(&v15) >= 0 )
    {
      (*(void (__fastcall **)(void *, struct DirectUI::Element *, struct DirectUI::Element *, _QWORD, char, _QWORD))(*(_QWORD *)v15 + 136LL))(
        v15,
        v2,
        Parent,
        Index,
        1,
        0LL);
    }
    v10 = 0;
    v11 = 0;
    v9 = RearrangeEvent::Rearrange;
    v13 = v2;
    v14 = 5;
    v12 = 0;
    CRearrangeBehavior::SendRearrangeEvent(this, (struct RearrangeEvent *)v8);
    DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v15);
  }
}
