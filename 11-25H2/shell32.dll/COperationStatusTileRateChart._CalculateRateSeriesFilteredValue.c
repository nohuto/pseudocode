/*
 * XREFs of ?_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAXNPEAUtagVARIANT@@@Z
 * Callers:
 *     ?_RollbackRateSmoothers@COperationStatusTileRateChart@@AEAAJH@Z
 *     ?_UpdateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAJ_KNHH@Z
 * Callees:
 *     ?_GetRateRescalingFactor@COperationStatusTileRateChart@@AEAANXZ
 *     ?GetNext@CFilterSmoother@@QEAANN@Z
 *     ?GetNext@CPhysicsSmoother@@QEAANN@Z
 */

void __fastcall COperationStatusTileRateChart::_CalculateRateSeriesFilteredValue(
        COperationStatusTileRateChart *this,
        DOUBLE a2,
        struct tagVARIANT *a3)
{
  double RateRescalingFactor; // xmm0_8
  double **v6; // rcx
  double v7; // xmm7_8
  double v8; // xmm2_8
  CPhysicsSmoother *v9; // rcx
  double v10; // xmm7_8

  a3->dblVal = a2;
  a3->vt = 5;
  RateRescalingFactor = COperationStatusTileRateChart::_GetRateRescalingFactor(this);
  v6 = (double **)*((_QWORD *)this + 269);
  v7 = (1.0 - RateRescalingFactor) * *((double *)this + 268);
  if ( v6 )
  {
    v8 = fmin(v7, fmax(0.0, CFilterSmoother::GetNext(v6, a2)));
  }
  else
  {
    v8 = 0.0;
  }
  v9 = (CPhysicsSmoother *)*((_QWORD *)this + 270);
  if ( v9 )
  {
    v10 = fmin(v7, fmax(0.0, CPhysicsSmoother::GetNext(v9, v8)));
  }
  else
  {
    v10 = 0.0;
  }
  a3->dblVal = v10;
}
