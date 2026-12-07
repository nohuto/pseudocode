/*
 * XREFs of ?_IncreaseScale@COperationStatusTileRateChart@@AEAAXW4IncreaseScaleOptions@1@N@Z
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z
 * Callees:
 *     ?_CalculateSmoothedScale@COperationStatusTileRateChart@@AEAAXNNPEAN@Z
 *     ?_SetScale@COperationStatusTileRateChart@@AEAAXNN@Z
 *     ?_SetSmoothersScale@COperationStatusTileRateChart@@AEAAXNN@Z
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
