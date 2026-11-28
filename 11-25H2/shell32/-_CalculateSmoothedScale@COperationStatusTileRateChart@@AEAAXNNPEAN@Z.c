/*
 * XREFs of ?_CalculateSmoothedScale@COperationStatusTileRateChart@@AEAAXNNPEAN@Z @ 0x1803C1F00
 * Callers:
 *     ?_IncreaseScale@COperationStatusTileRateChart@@AEAAXW4IncreaseScaleOptions@1@N@Z @ 0x18005D524 (-_IncreaseScale@COperationStatusTileRateChart@@AEAAXW4IncreaseScaleOptions@1@N@Z.c)
 * Callees:
 *     ?GetNext@CPhysicsSmoother@@QEAANN@Z @ 0x18005BD78 (-GetNext@CPhysicsSmoother@@QEAANN@Z.c)
 */

void __fastcall COperationStatusTileRateChart::_CalculateSmoothedScale(
        COperationStatusTileRateChart *this,
        double a2,
        double a3,
        double *a4)
{
  CPhysicsSmoother *v4; // rcx
  double v6; // xmm6_8

  v4 = (CPhysicsSmoother *)*((_QWORD *)this + 267);
  v6 = a2;
  if ( v4 )
    v6 = fmin(a2, fmax(a3, CPhysicsSmoother::GetNext(v4, a2)));
  *a4 = v6;
}
