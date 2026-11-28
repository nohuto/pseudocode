/*
 * XREFs of ?IsEdgeSwipeAllowedByTouchKeyboard@CEdgeUiManager@@UEAAJUtagPOINT@@PEAH@Z @ 0x1801D46E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeUiManager::IsEdgeSwipeAllowedByTouchKeyboard(CEdgeUiManager *this, struct tagPOINT a2, int *a3)
{
  LONG y; // [rsp+3Ch] [rbp+14h]

  y = a2.y;
  *a3 = 1;
  if ( !IsRectEmpty((const RECT *)((char *)this + 140))
    && *((_DWORD *)this + 36) <= y
    && y <= *((_DWORD *)this + 38) - 1 )
  {
    *a3 = 0;
  }
  return 0LL;
}
