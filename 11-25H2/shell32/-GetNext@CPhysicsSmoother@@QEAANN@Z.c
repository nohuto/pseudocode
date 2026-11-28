/*
 * XREFs of ?GetNext@CPhysicsSmoother@@QEAANN@Z @ 0x18005BD78
 * Callers:
 *     ?_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAXNPEAUtagVARIANT@@@Z @ 0x18005A914 (-_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAXNPEAUtagVARIANT@@@Z.c)
 *     ?_RefreshDisplayProgress@COperationStatusTile@@AEAAX_K0@Z @ 0x18005BC50 (-_RefreshDisplayProgress@COperationStatusTile@@AEAAX_K0@Z.c)
 *     ?_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z @ 0x18005CA2C (-_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z.c)
 *     ?_CalculateSmoothedScale@COperationStatusTileRateChart@@AEAAXNNPEAN@Z @ 0x1803C1F00 (-_CalculateSmoothedScale@COperationStatusTileRateChart@@AEAAXNNPEAN@Z.c)
 *     ?_InitializeProgressSmoother@COperationStatusTile@@AEAAJXZ @ 0x1803C54FC (-_InitializeProgressSmoother@COperationStatusTile@@AEAAJXZ.c)
 * Callees:
 *     sqrt @ 0x1802340F4 (sqrt.c)
 */

double __fastcall CPhysicsSmoother::GetNext(CPhysicsSmoother *this, double a2)
{
  double v3; // xmm6_8
  double v4; // xmm7_8
  double v5; // xmm6_8
  double v6; // xmm1_8
  double v7; // xmm2_8
  int v8; // ecx
  int v9; // eax
  double v10; // xmm2_8
  double v11; // xmm1_8

  v3 = a2;
  if ( *((_BYTE *)this + 96) )
  {
    *((double *)this + 10) = a2;
    *((_BYTE *)this + 96) = 0;
  }
  else
  {
    v4 = *((double *)this + 5);
    v5 = a2 - *((double *)this + 10);
    if ( *((double *)this + 11) * *((double *)this + 11) / v4 < v5 )
      v4 = *((double *)this + 3);
    *(_QWORD *)&v6 = *(_QWORD *)&v5 & _xmm;
    v7 = fmin(*((double *)this + 1), sqrt(COERCE_DOUBLE(COERCE_UNSIGNED_INT64(v4 * v5) & _xmm)));
    if ( v7 <= COERCE_DOUBLE(*(_QWORD *)&v5 & _xmm) )
      v6 = v7;
    v8 = -1;
    v9 = -1;
    if ( v5 >= 0.0 )
      v9 = 1;
    v10 = (double)v9 * v6 - *((double *)this + 11);
    if ( COERCE_DOUBLE(*(_QWORD *)&v10 & _xmm) <= v4 )
      *(_QWORD *)&v4 = *(_QWORD *)&v10 & _xmm;
    if ( v10 >= 0.0 )
      v8 = 1;
    v11 = (double)v8 * v4 + *((double *)this + 11);
    v3 = *((double *)this + 10) + v11;
    *((double *)this + 11) = v11;
    *((double *)this + 10) = v3;
  }
  return v3;
}
