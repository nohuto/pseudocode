/*
 * XREFs of ?_SetRateType@COperationStatusTileRateChart@@AEAAJXZ @ 0x1803C84B4
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x18005AD00 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 * Callees:
 *     ?_SetToRateTypeCore@COperationStatusTileRateCalculator@@AEAAJW4RateTypes@1@@Z @ 0x1801D25A0 (-_SetToRateTypeCore@COperationStatusTileRateCalculator@@AEAAJW4RateTypes@1@@Z.c)
 *     ?_SetToRateTypeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateTypes@1@@Z @ 0x1801DD214 (-_SetToRateTypeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateTypes@1@@Z.c)
 */

__int64 __fastcall COperationStatusTileRateChart::_SetRateType(COperationStatusTileRateChart *this)
{
  int v1; // r8d
  int v2; // r10d
  __int64 v3; // r9
  int v4; // edx
  __int64 v5; // r9
  int v6; // r10d

  if ( *((_DWORD *)this + 17) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    v2 = 1;
    if ( (unsigned int)(*((_DWORD *)this + 4) - 2) <= 4 )
      v2 = 2;
    COperationStatusTileRateCalculator::_SetToRateTypeCore((__int64)this + 208, (v2 == 2) + 1);
    COperationStatusTileRateChartAccessibilityHelper::_SetToRateTypeCore(v3 + 880, v4);
    if ( v1 >= 0 )
      *(_DWORD *)(v5 + 68) = v6;
  }
  return (unsigned int)v1;
}
