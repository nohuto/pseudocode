/*
 * XREFs of ??$MinMax@JHJ@@YAJJHJ@Z
 * Callers:
 *     ?_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AEAA?AUtagPOINT@@AEBUCPoint@Geometry@@@Z
 *     ?_CalculateRearrangePoint@CAppListTileRearrangeBehavior@@AEAA?AUtagPOINT@@AEBUCPoint@Geometry@@@Z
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
    {
      return (unsigned int)a1;
    }
  }
  return result;
}
