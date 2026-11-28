/*
 * XREFs of ??$MinMax@JHJ@@YAJJHJ@Z @ 0x180259B6C
 * Callers:
 *     ?_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AEAA?AUtagPOINT@@AEBUCPoint@Geometry@@@Z @ 0x18025A0DC (-_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AEAA-AUtagPOINT@@AEBUCPo.c)
 *     ?_CalculateRearrangePoint@CAppListTileRearrangeBehavior@@AEAA?AUtagPOINT@@AEBUCPoint@Geometry@@@Z @ 0x18025A220 (-_CalculateRearrangePoint@CAppListTileRearrangeBehavior@@AEAA-AUtagPOINT@@AEBUCPoint@Geometry@@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall MinMax<long,int,long>(int a1, __int64 a2, int a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 >= 0 )
  {
    result = (unsigned int)a3;
    if ( a1 <= a3 )
      return (unsigned int)a1;
  }
  return result;
}
