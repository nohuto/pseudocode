/*
 * XREFs of ?_UpdateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAJ_KNHH@Z @ 0x1800CC1D0
 * Callers:
 *     ?_InterpolateRateSeries@COperationStatusTileRateChart@@AEAAJ_KHHNN@Z @ 0x1800CBBD4 (-_InterpolateRateSeries@COperationStatusTileRateChart@@AEAAJ_KHHNN@Z.c)
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x1800CE610 (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     ?_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAXNPEAUtagVARIANT@@@Z @ 0x1800CC804 (-_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAXNPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

int __fastcall COperationStatusTileRateChart::_UpdateRateSeriesFilteredValue(
        COperationStatusTileRateChart *this,
        unsigned __int64 a2,
        double a3,
        signed int a4,
        int a5)
{
  int result; // eax
  signed int v7; // ebx
  struct tagVARIANT v9; // [rsp+20h] [rbp-48h] BYREF

  result = 0;
  v7 = a4;
  *(_QWORD *)&v9.vt = 5LL;
  for ( *(_OWORD *)&v9.decVal.Lo32 = 0uLL; v7 <= a5; result = CvSetData(a2, v7++, &v9) )
  {
    if ( result < 0 )
      break;
    COperationStatusTileRateChart::_CalculateRateSeriesFilteredValue(this, a3, &v9);
  }
  return result;
}
