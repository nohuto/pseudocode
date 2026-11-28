/*
 * XREFs of ?DUI_GetPadding@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180388B98
 * Callers:
 *     ?_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AEAA?AUtagPOINT@@AEBUCPoint@Geometry@@@Z @ 0x18025AFDC (-_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AEAA-AUtagPOINT@@AEBUCPo.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BBC50 (-Release@CValuePtr@@QEAAXXZ.c)
 */

void __fastcall DUI_GetPadding(DirectUI::Element *a1, __int64 a2, struct tagRECT *a3)
{
  struct DirectUI::Value *v3; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0LL;
  *a3 = *DirectUI::Element::GetPadding(a1, &v3);
  CValuePtr::Release(&v3);
}
