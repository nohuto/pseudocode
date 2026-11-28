/*
 * XREFs of ?_CalculateRearrangePoint@CAppListTileRearrangeBehavior@@AEAA?AUtagPOINT@@AEBUCPoint@Geometry@@@Z @ 0x18025A220
 * Callers:
 *     ?MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x180259D40 (-MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 *     ?StartRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x180259F90 (-StartRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 * Callees:
 *     ??$MinMax@JHJ@@YAJJHJ@Z @ 0x180259B6C (--$MinMax@JHJ@@YAJJHJ@Z.c)
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z @ 0x180387CA0 (-DUI_GetElementExtent@@YA-AUtagSIZE@@PEAVElement@DirectUI@@@Z.c)
 */

struct tagPOINT __fastcall CAppListTileRearrangeBehavior::_CalculateRearrangePoint(
        CAppListTileRearrangeBehavior *this,
        const struct Geometry::CPoint *a2,
        const struct tagPOINT *a3)
{
  DirectUI::Element *v3; // rbx
  struct DirectUI::Element *Parent; // rax
  DirectUI::Element *v7; // rdi
  struct DirectUI::Element *TopLevel; // rax
  struct tagSIZE ElementExtent; // rax
  unsigned __int64 v10; // rdx
  struct tagPOINT v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+48h] [rbp+10h]

  v3 = (DirectUI::Element *)*((_QWORD *)this + 5);
  Parent = DirectUI::Element::GetParent(v3);
  v12.x = 0;
  v12.y = 0;
  v7 = Parent;
  TopLevel = DirectUI::Element::GetTopLevel(v3);
  DirectUI::Element::MapElementPoint(v7, TopLevel, a3, &v12);
  ElementExtent = DUI_GetElementExtent(v7);
  LODWORD(v13) = MinMax<long,int,long>(v12.x, *(_QWORD *)&ElementExtent, ElementExtent.cx);
  HIDWORD(v13) = MinMax<long,int,long>(v12.y, HIDWORD(v10), SHIDWORD(v10));
  *(_QWORD *)a2 = v13;
  return (struct tagPOINT)a2;
}
