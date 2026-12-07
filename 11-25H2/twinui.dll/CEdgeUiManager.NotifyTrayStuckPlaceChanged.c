/*
 * XREFs of ?NotifyTrayStuckPlaceChanged@CEdgeUiManager@@UEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z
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
