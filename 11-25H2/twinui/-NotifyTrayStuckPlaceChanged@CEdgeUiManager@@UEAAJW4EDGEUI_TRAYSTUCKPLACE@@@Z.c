/*
 * XREFs of ?NotifyTrayStuckPlaceChanged@CEdgeUiManager@@UEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x1800C1D50
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x18000F4D4 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 */

__int64 __fastcall CEdgeUiManager::NotifyTrayStuckPlaceChanged(__int64 a1, int a2, __int64 a3, const char *a4)
{
  if ( *(_DWORD *)(a1 + 488) != a2 )
  {
    *(_DWORD *)(a1 + 488) = a2;
    CEdgeUiManager::_LayoutEdgeUiInputs(a1 - 144, 9u, a3, a4);
  }
  return 0LL;
}
