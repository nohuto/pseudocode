/*
 * XREFs of ?_SetElementLayered@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@_N@Z
 * Callers:
 *     ?_ReplaceElementWithPlaceholder@CAppListTileRearrangeBehavior@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?_RestoreElementFromPlaceholder@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@@Z
 * Callees:
 *     ?DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z
 */

void __fastcall CAppListTileRearrangeBehavior::_SetElementLayered(
        CAppListTileRearrangeBehavior *this,
        struct DirectUI::Element *a2,
        char a3)
{
  __int64 DisplayNode; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax

  if ( a3 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode((__int64)a2);
    AddLayeredRef(DisplayNode);
    DUI_SetGadgetZOrder(a2, 7);
    v5 = DirectUI::Element::GetDisplayNode((__int64)a2);
    SetGadgetFlags(v5, 32LL, 32LL);
  }
  else
  {
    v6 = DirectUI::Element::GetDisplayNode((__int64)a2);
    SetGadgetFlags(v6, 0LL, 32LL);
    DUI_SetGadgetZOrder(a2, 1);
    v7 = DirectUI::Element::GetDisplayNode((__int64)a2);
    ReleaseLayeredRef(v7);
  }
}
