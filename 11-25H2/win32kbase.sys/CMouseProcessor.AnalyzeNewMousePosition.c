/*
 * XREFs of ?AnalyzeNewMousePosition@CMouseProcessor@@AEBA?AW4MoveNewPosResult@1@AEBVCMouseEvent@1@@Z
 * Callers:
 *     ?ProcessMouseMove@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CMouseProcessor::AnalyzeNewMousePosition(_DWORD *a1, __int64 a2)
{
  _DWORD *v2; // r8
  unsigned int v4; // ecx

  v2 = *(_DWORD **)(a2 + 8);
  if ( (v2[32] & 0x1000) != 0 )
  {
    return 2LL;
  }
  v4 = 0;
  if ( a1[1045] == v2[14] && a1[1046] == v2[15] )
  {
    if ( a1[1047] != v2[16] || a1[1048] != v2[17] )
    {
      return 1;
    }
  }
  else
  {
    return 2;
  }
  return v4;
}
