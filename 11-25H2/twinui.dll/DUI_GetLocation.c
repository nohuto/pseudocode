/*
 * XREFs of ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z
 * Callers:
 *     ?_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AEAA?AUtagPOINT@@AEBUCPoint@Geometry@@@Z
 *     ?_ReplaceElementWithPlaceholder@CAppListTileRearrangeBehavior@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?CancelRearrange@CAppListTileRearrangeBehavior@@MEAAXXZ
 *     ?CompleteRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z
 *     ?DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z
 *     ?MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ
 */

__int64 __fastcall DUI_GetLocation(__int64 a1)
{
  __int64 v2; // [rsp+40h] [rbp+18h] BYREF
  __int64 v3; // [rsp+48h] [rbp+20h]

  v2 = 0LL;
  v3 = *(_QWORD *)DirectUI::Element::GetLocation(a1, (__int64)&v2);
  CValuePtr::Release((CValuePtr *)&v2);
  return v3;
}
