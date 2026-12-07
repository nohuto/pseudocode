/*
 * XREFs of ?_UpdateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAJ_KNHH@Z
 * Callers:
 *     ?_InterpolateRateSeries@COperationStatusTileRateChart@@AEAAJ_KHHNN@Z
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z
 * Callees:
 *     ?_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAXNPEAUtagVARIANT@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall COperationStatusTileRateChart::_UpdateRateSeriesFilteredValue(
        COperationStatusTileRateChart *this,
        __int64 a2,
        DOUBLE a3,
        int a4,
        int a5)
{
  __int64 result; // rax
  int v7; // ebx
  struct tagVARIANT v9; // [rsp+20h] [rbp-48h] BYREF

  result = 0LL;
  v7 = a4;
  *(_QWORD *)&v9.vt = 5LL;
  for ( *(_OWORD *)&v9.decVal.Lo32 = 0uLL; v7 <= a5; result = CvSetData(a2, (unsigned int)v7++, (__int64)&v9) )
  {
    if ( (int)result < 0 )
    {
      break;
    }
    COperationStatusTileRateChart::_CalculateRateSeriesFilteredValue(this, a3, &v9);
  }
  return result;
}
