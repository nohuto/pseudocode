/*
 * XREFs of ?ModeChanged@CEdgeUiManager@@UEAAJW4IMM_SYSTEM_MODE@@@Z @ 0x1801D5200
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x18000F4D4 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 */

__int64 __fastcall CEdgeUiManager::ModeChanged(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  if ( *(_DWORD *)(a1 + 108) )
    CEdgeUiManager::_LayoutEdgeUiInputs(a1 - 104, 3u, a3, a4);
  return 0LL;
}
