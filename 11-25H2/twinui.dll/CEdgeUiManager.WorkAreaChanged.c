/*
 * XREFs of ?WorkAreaChanged@CEdgeUiManager@@UEAAJKPEBUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z
 */

__int64 __fastcall CEdgeUiManager::WorkAreaChanged(
        CEdgeUiManager *this,
        int a2,
        const struct tagRECT *a3,
        const char *a4)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_DWORD *)this + 26) && (a2 == 10 || a2 == 7) )
  {
    return CEdgeUiManager::_LayoutEdgeUiInputs((__int64)this - 112, 4u, (__int64)a3, a4);
  }
  return result;
}
