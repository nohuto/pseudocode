/*
 * XREFs of ?_SetToRateTypeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateTypes@1@@Z @ 0x1801DD214
 * Callers:
 *     ?_SetRateType@COperationStatusTileRateChart@@AEAAJXZ @ 0x1803C84B4 (-_SetRateType@COperationStatusTileRateChart@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTileRateChartAccessibilityHelper::_SetToRateTypeCore(__int64 a1, int a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_DWORD *)(a1 + 12) )
    return 2147549183LL;
  *(_DWORD *)(a1 + 12) = a2;
  return result;
}
