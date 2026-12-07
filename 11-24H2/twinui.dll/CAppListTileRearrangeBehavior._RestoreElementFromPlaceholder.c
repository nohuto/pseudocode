/*
 * XREFs of ?_RestoreElementFromPlaceholder@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?CancelRearrange@CAppListTileRearrangeBehavior@@MEAAXXZ
 *     ?CompleteRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z
 * Callees:
 *     ?_SetElementLayered@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@_N@Z
 */

void __fastcall CAppListTileRearrangeBehavior::_RestoreElementFromPlaceholder(
        CAppListTileRearrangeBehavior *this,
        struct DirectUI::Element *a2)
{
  unsigned int LayoutPos; // eax
  unsigned int v5; // eax
  unsigned int v6; // eax
  unsigned int Width; // eax
  unsigned int Height; // eax

  CAppListTileRearrangeBehavior::_SetElementLayered(this, a2, 0);
  LayoutPos = DirectUI::Element::GetLayoutPos(*((_QWORD *)this + 18));
  DirectUI::Element::SetLayoutPos((__int64)a2, LayoutPos);
  v5 = DirectUI::Element::GetX(*((_QWORD *)this + 18));
  DirectUI::Element::SetX((__int64)a2, v5);
  v6 = DirectUI::Element::GetY(*((_QWORD *)this + 18));
  DirectUI::Element::SetY((__int64)a2, v6);
  Width = DirectUI::Element::GetWidth(*((_QWORD *)this + 18));
  DirectUI::Element::SetWidth((__int64)a2, Width);
  Height = DirectUI::Element::GetHeight(*((_QWORD *)this + 18));
  DirectUI::Element::SetHeight((__int64)a2, Height);
  DirectUI::Element::Destroy(*((_QWORD *)this + 18), 0LL);
  *((_QWORD *)this + 18) = 0LL;
}
