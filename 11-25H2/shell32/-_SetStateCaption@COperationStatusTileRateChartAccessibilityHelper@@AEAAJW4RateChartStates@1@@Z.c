/*
 * XREFs of ?_SetStateCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z @ 0x1803C8700
 * Callers:
 *     ??0COperationStatusTileRateChartAccessibilityHelper@@QEAA@XZ @ 0x1803BB1E8 (--0COperationStatusTileRateChartAccessibilityHelper@@QEAA@XZ.c)
 *     ?_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x1803C3A0C (-_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z.c)
 *     ?_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z @ 0x1803C894C (-_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTileRateChartAccessibilityHelper::_SetStateCaption(__int64 a1, int a2)
{
  UINT v3; // ecx
  int v4; // edx

  v3 = 0;
  if ( a2 )
  {
    v4 = a2 - 1;
    if ( v4 )
    {
      if ( v4 == 1 )
        v3 = 33177;
    }
    else
    {
      v3 = 33176;
    }
  }
  else
  {
    v3 = 33175;
  }
  return _FormatMessageFromId(v3, (LPWSTR)(a1 + 56), 0x104u, *(unsigned int *)(a1 + 40));
}
