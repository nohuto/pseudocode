/*
 * XREFs of ?TabletModeChanged@CEdgeUiManager@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x1801D57C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x18000F4D4 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     ?_DismissAllInputObservers@CEdgeUiManager@@AEAAXXZ @ 0x1800C32A4 (-_DismissAllInputObservers@CEdgeUiManager@@AEAAXXZ.c)
 */

__int64 __fastcall CEdgeUiManager::TabletModeChanged(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // r8
  const char *v3; // r9

  if ( *(_DWORD *)(a1 + 56) )
  {
    v1 = a1 - 176;
    CEdgeUiManager::_DismissAllInputObservers((CEdgeUiManager *)(a1 - 176));
    CEdgeUiManager::_LayoutEdgeUiInputs(v1, 3u, v2, v3);
  }
  return 0LL;
}
