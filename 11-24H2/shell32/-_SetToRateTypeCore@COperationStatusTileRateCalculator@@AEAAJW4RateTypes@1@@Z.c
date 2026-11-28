/*
 * XREFs of ?_SetToRateTypeCore@COperationStatusTileRateCalculator@@AEAAJW4RateTypes@1@@Z @ 0x1801D81E4
 * Callers:
 *     ?_SetRateType@COperationStatusTileRateChart@@AEAAJXZ @ 0x1803C0614 (-_SetRateType@COperationStatusTileRateChart@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTileRateCalculator::_SetToRateTypeCore(__int64 a1, int a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_DWORD *)(a1 + 40) )
    return 2147549183LL;
  *(_DWORD *)(a1 + 40) = a2;
  return result;
}
