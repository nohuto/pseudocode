/*
 * XREFs of ?SetScale@CPhysicsSmoother@@QEAAJNNII@Z @ 0x1804B085C
 * Callers:
 *     ?_SetSmoothersScale@COperationStatusTileRateChart@@AEAAXNN@Z @ 0x1801D734C (-_SetSmoothersScale@COperationStatusTileRateChart@@AEAAXNN@Z.c)
 *     ?_InitializeProgressSmoother@COperationStatusTile@@AEAAJXZ @ 0x1803C54FC (-_InitializeProgressSmoother@COperationStatusTile@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPhysicsSmoother::SetScale(CPhysicsSmoother *this, double a2, double a3, __int64 a4, signed int a5)
{
  unsigned int v5; // edx
  double v6; // xmm2_8
  double v7; // xmm0_8
  double v8; // xmm1_8
  double v9; // xmm2_8

  v5 = -2147024809;
  if ( a2 >= 0.0 && a3 > a2 && a5 )
  {
    *((double *)this + 8) = a3;
    *((double *)this + 7) = a2;
    v5 = 0;
    v6 = (a3 - a2) / (double)a5;
    *((double *)this + 6) = v6;
    v7 = v6 * *(double *)this;
    v8 = v6 * *((double *)this + 2);
    v9 = v6 * *((double *)this + 4);
    *((double *)this + 1) = v7;
    *((double *)this + 3) = v8;
    *((double *)this + 5) = v9;
  }
  return v5;
}
