/*
 * XREFs of xxxInvalidateRect
 * Callers:
 *     NtUserInvalidateRect
 *     xxxMNSetGapState
 *     xxxMNSetTop
 *     xxxMNUpdateShownMenu
 * Callees:
 *     xxxRedrawWindow
 */

__int64 __fastcall xxxInvalidateRect(struct tagWND *a1, __int64 a2, int a3)
{
  return xxxRedrawWindow(a1, a2, 0LL, a3 != 0 ? 5 : 1);
}
