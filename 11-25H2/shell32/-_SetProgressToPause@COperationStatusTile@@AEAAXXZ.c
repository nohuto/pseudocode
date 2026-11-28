/*
 * XREFs of ?_SetProgressToPause@COperationStatusTile@@AEAAXXZ @ 0x1803C8424
 * Callers:
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ @ 0x1803BFD50 (-OnPaused@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     ?_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ @ 0x1800B0758 (-_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ.c)
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1801AED00 (-_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z @ 0x1803C894C (-_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z.c)
 *     ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x1803C90F8 (-_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 */

void __fastcall COperationStatusTile::_SetProgressToPause(OperationTileElement **this)
{
  HWND ProgressHWND; // rax
  OperationTileElement *v3; // rbx
  unsigned int v4; // r8d

  ProgressHWND = (HWND)OperationTileElement::_GetProgressHWND(this[19]);
  SendMessageW(ProgressHWND, 0x410u, 3uLL, 0LL);
  v3 = this[22];
  v4 = *((_DWORD *)v3 + 50);
  *((_BYTE *)v3 + 121) = 0;
  *((_BYTE *)v3 + 2028) = 1;
  COperationStatusTileRateChart::_UpdateColors(v3, 2, v4);
  COperationStatusTileRateChart::_TryStopRefreshing(v3);
  COperationStatusTileRateChartAccessibilityHelper::_SetToState((char *)v3 + 880, 1LL);
  COperationStatusTileRateChart::_RefreshCore((HWND *)v3, *((_BYTE *)v3 + 2029) != 0 ? 2 : 0);
}
