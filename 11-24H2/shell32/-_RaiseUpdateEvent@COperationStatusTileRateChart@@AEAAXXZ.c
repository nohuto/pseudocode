/*
 * XREFs of ?_RaiseUpdateEvent@COperationStatusTileRateChart@@AEAAXXZ @ 0x1800CF4C4
 * Callers:
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x1800CE610 (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusTileRateChart::_RaiseUpdateEvent(COperationStatusTileRateChart *this)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0q_EtwEventWriteTransfer(
      (__int64)this,
      (__int64)&OperationManager_EnthusiastMode_TileRateChartUpdate_Info,
      *(unsigned int *)this);
}
