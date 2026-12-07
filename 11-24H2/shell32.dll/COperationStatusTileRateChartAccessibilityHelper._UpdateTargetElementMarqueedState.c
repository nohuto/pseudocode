/*
 * XREFs of ?_UpdateTargetElementMarqueedState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z
 * Callers:
 *     ?_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z
 *     ?_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTileRateChartAccessibilityHelper::_UpdateTargetElementMarqueedState(
        __int64 *a1,
        int a2)
{
  __int64 v4; // rcx
  unsigned int AccState; // eax
  __int64 v7; // rdx
  unsigned int v8; // eax

  v4 = *a1;
  if ( !v4 )
  {
    return 2147549183LL;
  }
  AccState = DirectUI::Element::GetAccState(v4);
  v7 = AccState;
  LODWORD(v7) = AccState | 0x2000;
  v8 = AccState & 0xFFFFDFFF;
  if ( a2 != 2 )
  {
    v7 = v8;
  }
  return DirectUI::Element::SetAccState(*a1, v7);
}
