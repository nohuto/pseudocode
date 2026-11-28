/*
 * XREFs of ?GetNext@CFilterSmoother@@QEAANN@Z @ 0x1800CC8B4
 * Callers:
 *     ?_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAXNPEAUtagVARIANT@@@Z @ 0x1800CC804 (-_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAXNPEAUtagVARIANT@@@Z.c)
 *     ?_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z @ 0x1800CE91C (-_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z.c)
 * Callees:
 *     ?_UpdateFifoArray@CFilterSmoother@@AEAAXNPEAV?$CLocalSimpleArray@N$0PPPPPPPO@@@@Z @ 0x1800CC278 (-_UpdateFifoArray@CFilterSmoother@@AEAAXNPEAV-$CLocalSimpleArray@N$0PPPPPPPO@@@@Z.c)
 */

double __fastcall CFilterSmoother::GetNext(double **this, double a2)
{
  double v2; // xmm6_8
  double *v4; // r8
  unsigned __int64 v5; // rdx
  double v6; // xmm6_8

  v2 = a2;
  CFilterSmoother::_UpdateFifoArray((__int64)this, a2, this + 7);
  v4 = this[4];
  if ( this[8] >= v4 )
  {
    v5 = 0LL;
    v6 = 0.0;
    if ( v4 )
    {
      do
      {
        v6 = v6 + *(double *)((char *)&(*this)[v5] + (char *)this[7] - (char *)*this) * (*this)[v5];
        if ( *((_BYTE *)this + 48) && v5 < (unsigned __int64)v4 - 1 )
          v6 = v6 + this[11][v5] * this[1][v5];
        ++v5;
      }
      while ( v5 < (unsigned __int64)v4 );
    }
    v2 = v6 * *((double *)this + 5);
  }
  if ( *((_BYTE *)this + 48) )
    CFilterSmoother::_UpdateFifoArray((__int64)this, v2, this + 11);
  return v2;
}
