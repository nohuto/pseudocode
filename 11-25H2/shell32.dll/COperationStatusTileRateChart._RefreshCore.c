/*
 * XREFs of ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z
 * Callers:
 *     ?_ProcessDPIChangedEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z
 *     ?_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ
 *     ?_SetProgressToError@COperationStatusTile@@AEAAXXZ
 *     ?_SetProgressToNormal@COperationStatusTile@@AEAAXXZ
 *     ?_SetProgressToPause@COperationStatusTile@@AEAAXXZ
 *     ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z
 *     ?EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ
 *     ?ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ
 *     ?ThemeChange@COperationStatusTileRateChart@@QEAAXXZ
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_03262fe02013deb0564f9b3aac4cdff5___::DoInvoke
 * Callees:
 *     ?_ShowIfNeeded@COperationStatusTileRateChart@@AEAAJXZ
 */

__int64 __fastcall COperationStatusTileRateChart::_RefreshCore(HWND *a1, int a2)
{
  if ( !a2 )
  {
    SendMessageW(a1[3], 0x410u, 0LL, 0LL);
  }
  RedrawWindow(a1[182], 0LL, 0LL, 0x405u);
  return COperationStatusTileRateChart::_ShowIfNeeded((COperationStatusTileRateChart *)a1);
}
