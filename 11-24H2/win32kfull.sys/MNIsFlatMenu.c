/*
 * XREFs of MNIsFlatMenu
 * Callers:
 *     xxxDrawMenuBarUnderlines
 *     xxxDrawMenuItem
 *     xxxMenuBarDraw
 *     xxxMenuWindowProc
 *     xxxMNDrawFullNC
 *     xxxRealDrawMenuItem
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MNIsFlatMenu(__int64 a1)
{
  return (*(_DWORD *)(W32GetUserSessionState(a1) + 54356) & 0x80020000) == -2147352576;
}
