/*
 * XREFs of ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1801B5000
 * Callers:
 *     ?_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ @ 0x1801A657C (-_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AEAAXXZ @ 0x1801A7AF8 (-_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_03262fe02013deb0564f9b3aac4cdff5___::DoInvoke @ 0x1801B4800 (DirectUI--SimpleTimer--InvokeHelper__lambda_03262fe02013deb0564f9b3aac4cdff5___--DoInvoke.c)
 *     ?EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x18022F208 (-EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 *     ?ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x18022F2A8 (-ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 *     ?OnInterrupting@COperationStatusTile@@UEAAXXZ @ 0x1803B7920 (-OnInterrupting@COperationStatusTile@@UEAAXXZ.c)
 *     ?_SetProgressToError@COperationStatusTile@@AEAAXXZ @ 0x1803C0470 (-_SetProgressToError@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SetProgressToPause@COperationStatusTile@@AEAAXXZ @ 0x1803C0584 (-_SetProgressToPause@COperationStatusTile@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall COperationStatusTileRateChart::_TryStopRefreshing(COperationStatusTileRateChart *this)
{
  DirectUI::SimpleTimer *v1; // rcx
  bool result; // al

  v1 = (DirectUI::SimpleTimer *)*((_QWORD *)this + 258);
  result = 1;
  if ( *(_QWORD *)v1 )
    return DirectUI::SimpleTimer::Stop(v1);
  return result;
}
