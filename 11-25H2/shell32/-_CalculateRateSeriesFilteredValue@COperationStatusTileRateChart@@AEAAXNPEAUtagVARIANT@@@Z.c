/*
 * XREFs of ?_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAXNPEAUtagVARIANT@@@Z @ 0x18005A914
 * Callers:
 *     ?_RollbackRateSmoothers@COperationStatusTileRateChart@@AEAAJH@Z @ 0x18005A058 (-_RollbackRateSmoothers@COperationStatusTileRateChart@@AEAAJH@Z.c)
 *     ?_UpdateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAJ_KNHH@Z @ 0x18005A210 (-_UpdateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAJ_KNHH@Z.c)
 * Callees:
 *     ?GetNext@CFilterSmoother@@QEAANN@Z @ 0x18005A9C4 (-GetNext@CFilterSmoother@@QEAANN@Z.c)
 *     ?GetNext@CPhysicsSmoother@@QEAANN@Z @ 0x18005BD78 (-GetNext@CPhysicsSmoother@@QEAANN@Z.c)
 *     ?_GetRateRescalingFactor@COperationStatusTileRateChart@@AEAANXZ @ 0x18005CE2C (-_GetRateRescalingFactor@COperationStatusTileRateChart@@AEAANXZ.c)
 */

void __fastcall COperationStatusTileRateChart::_CalculateRateSeriesFilteredValue(
        CFilterSmoother **this,
        DOUBLE a2,
        struct tagVARIANT *a3)
{
  double RateRescalingFactor; // xmm0_8
  CFilterSmoother *v6; // rcx
  double v7; // xmm7_8
  double v8; // xmm2_8
  CPhysicsSmoother *v9; // rcx
  double v10; // xmm7_8

  a3->dblVal = a2;
  a3->vt = 5;
  RateRescalingFactor = COperationStatusTileRateChart::_GetRateRescalingFactor((COperationStatusTileRateChart *)this);
  v6 = this[269];
  v7 = (1.0 - RateRescalingFactor) * *((double *)this + 268);
  if ( v6 )
    v8 = fmin(v7, fmax(0.0, CFilterSmoother::GetNext(v6, a2)));
  else
    v8 = 0.0;
  v9 = this[270];
  if ( v9 )
    v10 = fmin(v7, fmax(0.0, CPhysicsSmoother::GetNext(v9, v8)));
  else
    v10 = 0.0;
  a3->dblVal = v10;
}
