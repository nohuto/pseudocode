/*
 * XREFs of ?DUI_GetPadding@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z
 * Callers:
 *     ?_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AEAA?AUtagPOINT@@AEBUCPoint@Geometry@@@Z
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ
 */

void __fastcall DUI_GetPadding(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int64 v3; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0LL;
  *a3 = *(_OWORD *)DirectUI::Element::GetPadding(a1, (__int64)&v3);
  CValuePtr::Release((CValuePtr *)&v3);
}
