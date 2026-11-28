/*
 * XREFs of ?_SetProgressToNormal@COperationStatusTile@@AEAAXXZ @ 0x1803C0500
 * Callers:
 *     ?OnDiscovering@COperationStatusTile@@UEAAXXZ @ 0x1803B6CE0 (-OnDiscovering@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnExecuting@COperationStatusTile@@UEAAXXZ @ 0x1803B75F0 (-OnExecuting@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnIndeterminate@COperationStatusTile@@UEAAXXZ @ 0x1803B78A0 (-OnIndeterminate@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     ?_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ @ 0x1800D4FA8 (-_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ.c)
 *     ?_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z @ 0x1803C0AAC (-_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z.c)
 *     ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x1803C1258 (-_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 */

void __fastcall COperationStatusTile::_SetProgressToNormal(OperationTileElement **this)
{
  HWND ProgressHWND; // rax
  OperationTileElement *v3; // rbx
  unsigned int v4; // r8d

  ProgressHWND = (HWND)OperationTileElement::_GetProgressHWND(this[19]);
  SendMessageW(ProgressHWND, 0x410u, 1uLL, 0LL);
  v3 = this[22];
  v4 = *((_DWORD *)v3 + 50);
  *((_BYTE *)v3 + 121) = 1;
  *((_BYTE *)v3 + 2028) = 0;
  COperationStatusTileRateChart::_UpdateColors(v3, 1, v4);
  COperationStatusTileRateChartAccessibilityHelper::_SetToState((char *)v3 + 880, 0LL);
  COperationStatusTileRateChart::_RefreshCore((HWND *)v3, *((_BYTE *)v3 + 2029) != 0 ? 2 : 0);
}
