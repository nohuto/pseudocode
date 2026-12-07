/*
 * XREFs of ?FullScreenVisibilityChanged@CEdgeUiManager@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_HideHint@CEdgeUiManager@@AEAAX_N@Z
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z
 */

__int64 __fastcall CEdgeUiManager::FullScreenVisibilityChanged(CEdgeUiManager *this, int a2)
{
  char *v2; // rbx
  __int64 v3; // r8
  const char *v4; // r9

  if ( *((_DWORD *)this + 26) )
  {
    v2 = (char *)this - 120;
    *((_BYTE *)this + 136) = a2 != 0;
    CEdgeUiManager::_HideHint((CEdgeUiManager *)((char *)this - 120));
    CEdgeUiManager::_LayoutEdgeUiInputs((__int64)v2, 0xAu, v3, v4);
  }
  return 0LL;
}
