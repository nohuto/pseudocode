/*
 * XREFs of ?_IncreaseScale@COperationStatusTileRateChart@@AEAAXW4IncreaseScaleOptions@1@N@Z @ 0x1800CF414
 * Callers:
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x1800CE610 (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x18014B988 (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_SetSmoothersScale@COperationStatusTileRateChart@@AEAAXNN@Z @ 0x1801DCAEC (-_SetSmoothersScale@COperationStatusTileRateChart@@AEAAXNN@Z.c)
 *     ?_CalculateSmoothedScale@COperationStatusTileRateChart@@AEAAXNNPEAN@Z @ 0x1803BA060 (-_CalculateSmoothedScale@COperationStatusTileRateChart@@AEAAXNNPEAN@Z.c)
 */

void __fastcall COperationStatusTileRateChart::_IncreaseScale(double *a1, int a2, double a3)
{
  double v4; // xmm6_8
  double v6; // [rsp+40h] [rbp+8h] BYREF

  v4 = a3;
  v6 = a3;
  COperationStatusTileRateChart::_SetSmoothersScale((COperationStatusTileRateChart *)a1, a3, a1[6]);
  if ( a2 == 1 )
  {
    COperationStatusTileRateChart::_CalculateSmoothedScale((COperationStatusTileRateChart *)a1, a3, a1[7], &v6);
    v4 = v6;
  }
  COperationStatusTileRateChart::_SetScale((COperationStatusTileRateChart *)a1, a1[6], v4);
}
