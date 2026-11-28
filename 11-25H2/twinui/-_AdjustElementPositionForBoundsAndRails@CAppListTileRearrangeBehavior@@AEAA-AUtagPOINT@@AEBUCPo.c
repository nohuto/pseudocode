/*
 * XREFs of ?_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AEAA?AUtagPOINT@@AEBUCPoint@Geometry@@@Z @ 0x18025A0DC
 * Callers:
 *     ?MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x180259D40 (-MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 * Callees:
 *     ??$MinMax@JHJ@@YAJJHJ@Z @ 0x180259B6C (--$MinMax@JHJ@@YAJJHJ@Z.c)
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z @ 0x180387CA0 (-DUI_GetElementExtent@@YA-AUtagSIZE@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x180387E34 (-DUI_GetLocation@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z.c)
 *     ?DUI_GetPadding@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180387E78 (-DUI_GetPadding@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 */

struct tagPOINT __fastcall CAppListTileRearrangeBehavior::_AdjustElementPositionForBoundsAndRails(
        CAppListTileRearrangeBehavior *this,
        const struct Geometry::CPoint *a2,
        __int64 *a3)
{
  struct DirectUI::Element *v3; // r12
  struct DirectUI::Element *Parent; // rax
  struct tagSIZE v7; // rax
  __int64 v8; // rdx
  LONG cx; // edi
  int v10; // ebp
  int v11; // esi
  int v12; // edi
  char v13; // dl
  __int64 Location; // kr00_8
  __int64 v15; // rax
  bool v16; // dl
  bool v17; // al
  bool v18; // zf
  __int128 v20; // [rsp+20h] [rbp-48h] BYREF
  __int64 v21; // [rsp+70h] [rbp+8h]
  LONG cy; // [rsp+7Ch] [rbp+14h]
  struct tagSIZE ElementExtent; // [rsp+80h] [rbp+18h]

  v3 = (struct DirectUI::Element *)*((_QWORD *)this + 5);
  v21 = *a3;
  ElementExtent = DUI_GetElementExtent(v3);
  Parent = DirectUI::Element::GetParent(v3);
  v7 = DUI_GetElementExtent(Parent);
  LOBYTE(v8) = *((_BYTE *)this + 48);
  cy = v7.cy;
  cx = v7.cx;
  v20 = 0LL;
  if ( (_BYTE)v8 )
  {
    DUI_GetPadding(v3, v8, &v20);
    LOBYTE(v8) = *((_BYTE *)this + 48);
  }
  v10 = cx + DWORD2(v20) - ElementExtent.cx;
  v11 = -(int)v20;
  v12 = v21;
  if ( (int)v21 >= -(int)v20 )
  {
    if ( (int)v21 > v10 )
      v12 = v10;
    LODWORD(v21) = v12;
  }
  else
  {
    v12 = -(int)v20;
    LODWORD(v21) = -(int)v20;
  }
  HIDWORD(v21) = MinMax<long,int,long>(SHIDWORD(v21), v8, cy - ElementExtent.cy);
  if ( v13 )
  {
    Location = DUI_GetLocation(v3);
    v15 = DUI_GetLocation(*((_QWORD *)this + 18));
    v16 = (_DWORD)Location == v11 || (_DWORD)Location == v10;
    v17 = HIDWORD(Location) == HIDWORD(v15);
    if ( v16 )
    {
      v18 = HIDWORD(Location) != HIDWORD(v15);
      if ( HIDWORD(Location) != HIDWORD(v15) )
      {
LABEL_20:
        if ( v18 )
          v12 = Location;
        LODWORD(v21) = v12;
        goto LABEL_23;
      }
      if ( HIDWORD(v21) == HIDWORD(Location) || v12 == (_DWORD)Location )
        goto LABEL_23;
      v17 = 0;
    }
    else
    {
      HIDWORD(v21) = HIDWORD(Location);
    }
    v18 = !v17;
    goto LABEL_20;
  }
LABEL_23:
  *(_QWORD *)a2 = v21;
  return (struct tagPOINT)a2;
}
