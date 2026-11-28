/*
 * XREFs of ?MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x18025AC40
 * Callers:
 *     <none>
 * Callees:
 *     ?_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AEAA?AUtagPOINT@@AEBUCPoint@Geometry@@@Z @ 0x18025AFDC (-_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AEAA-AUtagPOINT@@AEBUCPo.c)
 *     ?_CalculateRearrangePoint@CAppListTileRearrangeBehavior@@AEAA?AUtagPOINT@@AEBUCPoint@Geometry@@@Z @ 0x18025B120 (-_CalculateRearrangePoint@CAppListTileRearrangeBehavior@@AEAA-AUtagPOINT@@AEBUCPoint@Geometry@@@.c)
 *     ?_UpdatePlaceholderPosition@CAppListTileRearrangeBehavior@@AEAAXAEBUCPoint@Geometry@@@Z @ 0x18025B6C4 (-_UpdatePlaceholderPosition@CAppListTileRearrangeBehavior@@AEAAXAEBUCPoint@Geometry@@@Z.c)
 *     ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x180388B54 (-DUI_GetLocation@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z.c)
 */

void __fastcall CAppListTileRearrangeBehavior::MoveRearrange(
        CAppListTileRearrangeBehavior *this,
        const struct tagPOINT *a2,
        char a3)
{
  DirectUI::Element *v3; // rbp
  struct tagPOINT v7; // rax
  int v8; // ebx
  int v9; // edi
  __int64 Location; // rax
  int v11; // ebx
  struct tagPOINT v12; // rax
  int v13; // ebx
  const struct Geometry::CPoint *v14; // rdx
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF
  int v16; // [rsp+68h] [rbp+20h] BYREF
  int v17; // [rsp+6Ch] [rbp+24h]

  v3 = (DirectUI::Element *)*((_QWORD *)this + 5);
  v7 = CAppListTileRearrangeBehavior::_CalculateRearrangePoint(this, (const struct Geometry::CPoint *)&v16);
  v9 = *(_DWORD *)(*(_QWORD *)&v7 + 4LL);
  LODWORD(v15) = *(_DWORD *)v7.x;
  v8 = v15;
  HIDWORD(v15) = v9;
  Location = DUI_GetLocation(v3);
  v11 = Location + v8 - *((_DWORD *)this + 39);
  LODWORD(Location) = HIDWORD(Location) - *((_DWORD *)this + 40);
  v16 = v11;
  v17 = v9 + Location;
  *(_QWORD *)((char *)this + 156) = v15;
  v12 = CAppListTileRearrangeBehavior::_AdjustElementPositionForBoundsAndRails(
          this,
          (const struct Geometry::CPoint *)&v15);
  v13 = *(_DWORD *)(*(_QWORD *)&v12 + 4LL);
  if ( (int)DirectUI::Element::SetX(v3, *(_DWORD *)v12.x) >= 0 )
    DirectUI::Element::SetY(v3, v13);
  CAppListTileRearrangeBehavior::_UpdatePlaceholderPosition(this, v14);
  CRearrangeBehavior::MoveRearrange(this, a2, a3);
}
