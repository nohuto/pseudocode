/*
 * XREFs of ?_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x1803BB7D0
 * Callers:
 *     ?EnterIndeterminateMode@COperationStatusTileRateChartAccessibilityHelper@@QEAAJXZ @ 0x1803B4F30 (-EnterIndeterminateMode@COperationStatusTileRateChartAccessibilityHelper@@QEAAJXZ.c)
 *     ?OnInterrupting@COperationStatusTile@@UEAAXXZ @ 0x1803B7920 (-OnInterrupting@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     ?_UpdateTargetElement@COperationStatusTileRateChartAccessibilityHelper@@AEAAJPEBG@Z @ 0x1801D654C (-_UpdateTargetElement@COperationStatusTileRateChartAccessibilityHelper@@AEAAJPEBG@Z.c)
 *     ?_FlagFromMode@COperationStatusTileRateChartAccessibilityHelper@@AEAA?AW4RateChartModeFlags@1@W4RateChartModes@1@@Z @ 0x1803BBC08 (-_FlagFromMode@COperationStatusTileRateChartAccessibilityHelper@@AEAA-AW4RateChartModeFlags@1@W4.c)
 *     ?_SetModeCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x1803C0234 (-_SetModeCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z.c)
 *     ?_UpdateTargetElementMarqueedState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x1803C1360 (-_UpdateTargetElementMarqueedState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4Rate.c)
 */

__int64 __fastcall COperationStatusTileRateChartAccessibilityHelper::_EnterModeCore(__int64 a1, unsigned int a2)
{
  int v4; // edi
  __int64 v5; // rcx

  v4 = COperationStatusTileRateChartAccessibilityHelper::_SetModeCaption();
  if ( v4 >= 0 )
  {
    COperationStatusTileRateChartAccessibilityHelper::_UpdateTargetElement(
      (DirectUI::Element **)a1,
      (const unsigned __int16 *)(a1 + 56));
    COperationStatusTileRateChartAccessibilityHelper::_UpdateTargetElementMarqueedState(a1, a2);
    *(_DWORD *)(a1 + 20) |= COperationStatusTileRateChartAccessibilityHelper::_FlagFromMode(v5, a2);
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  return (unsigned int)v4;
}
