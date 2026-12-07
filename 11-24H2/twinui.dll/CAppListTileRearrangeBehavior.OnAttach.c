/*
 * XREFs of ?OnAttach@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnAttach@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z
 */

__int64 __fastcall CAppListTileRearrangeBehavior::OnAttach(
        CAppListTileRearrangeBehavior *this,
        struct DirectUI::Element *a2)
{
  int v3; // ebx
  __int64 DisplayNode; // rax

  v3 = CRearrangeBehavior::OnAttach(this, a2);
  if ( v3 >= 0 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(*((_QWORD *)this + 5));
    SetGadgetStyle(DisplayNode, 0x2000LL, 0x2000LL);
  }
  return (unsigned int)v3;
}
