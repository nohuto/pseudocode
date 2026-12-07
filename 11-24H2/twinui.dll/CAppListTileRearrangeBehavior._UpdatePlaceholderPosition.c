/*
 * XREFs of ?_UpdatePlaceholderPosition@CAppListTileRearrangeBehavior@@AEAAXAEBUCPoint@Geometry@@@Z
 * Callers:
 *     ?MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     ?TriggerMove@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0H_NPEAK@Z
 *     __security_check_cookie
 */

void __fastcall CAppListTileRearrangeBehavior::_UpdatePlaceholderPosition(
        CAppListTileRearrangeBehavior *this,
        const struct Geometry::CPoint *a2)
{
  __int64 Parent; // rax
  __int64 v4; // rcx
  struct DirectUI::Element *v5; // rdi
  __int64 DisplayNode; // rax
  __int64 v7; // rax
  __int64 GadgetFromPoint; // rax
  __int64 v9; // rax
  __int64 ImmediateChild; // rax
  __int64 v11; // rbx
  unsigned int Index; // eax
  __int64 v13; // [rsp+30h] [rbp-28h] BYREF
  __int128 v14; // [rsp+38h] [rbp-20h] BYREF

  *((_BYTE *)this + 152) = 1;
  Parent = DirectUI::Element::GetParent(*((_QWORD *)this + 5));
  v4 = *((_QWORD *)this + 5);
  v14 = 0LL;
  v5 = (struct DirectUI::Element *)Parent;
  DisplayNode = DirectUI::Element::GetDisplayNode(v4);
  GetGadgetRect(DisplayNode, (__int64)&v14, 8LL);
  LODWORD(v13) = v14 + (DWORD2(v14) - (int)v14) / 2;
  HIDWORD(v13) = DWORD1(v14) + (HIDWORD(v14) - DWORD1(v14)) / 2;
  v7 = DirectUI::Element::GetDisplayNode((__int64)v5);
  GadgetFromPoint = FindGadgetFromPoint(v7, v13, 6LL, 0LL);
  if ( GadgetFromPoint )
  {
    v9 = ElementFromGadget(GadgetFromPoint);
    if ( (struct DirectUI::Element *)v9 != v5 )
    {
      ImmediateChild = DirectUI::Element::GetImmediateChild((__int64)v5, v9);
      v11 = ImmediateChild;
      if ( ImmediateChild )
      {
        if ( (DirectUI::Element::GetAnimation(ImmediateChild) & 0x1000) == 0 )
        {
          v13 = 0LL;
          Index = DirectUI::Element::GetIndex(v11);
          DirectUI::DuiPVLTrigger::TriggerMove((void **)&v13, *((struct DirectUI::Element **)this + 18), v5, Index);
          DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v13);
        }
      }
    }
  }
  *((_BYTE *)this + 152) = 0;
}
