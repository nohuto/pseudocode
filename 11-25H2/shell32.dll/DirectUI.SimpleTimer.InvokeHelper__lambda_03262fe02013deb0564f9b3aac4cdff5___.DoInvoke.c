/*
 * XREFs of DirectUI::SimpleTimer::InvokeHelper__lambda_03262fe02013deb0564f9b3aac4cdff5___::DoInvoke
 * Callers:
 *     <none>
 * Callees:
 *     ?_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AEAAXXZ
 *     ?_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ
 */

void __fastcall DirectUI::SimpleTimer::InvokeHelper__lambda_03262fe02013deb0564f9b3aac4cdff5___::DoInvoke(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 8);
  if ( *(_BYTE *)(v1 + 2029) )
  {
    if ( COperationStatusTileRateChart::_IsVisible((COperationStatusTileRateChart *)v1) )
    {
      COperationStatusTileRateChart::_RefreshCore((HWND *)v1, 2);
    }
    COperationStatusTileRateChart::_AdjustIndeterminateRefreshTimeoutIfNeeded((COperationStatusTileRateChart *)v1);
  }
  else
  {
    COperationStatusTileRateChart::_TryStopRefreshing((COperationStatusTileRateChart *)v1);
  }
}
