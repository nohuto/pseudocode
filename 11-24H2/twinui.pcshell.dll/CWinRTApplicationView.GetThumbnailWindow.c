/*
 * XREFs of ?GetThumbnailWindow@CWinRTApplicationView@@UEAAJPEAPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?v_GetNativeWindow@CWinRTApplicationView@@EEAAJPEAPEAUHWND__@@@Z
 */

// attributes: thunk
__int64 __fastcall CWinRTApplicationView::GetThumbnailWindow(CWinRTApplicationView *this, HWND *a2)
{
  return CWinRTApplicationView::v_GetNativeWindow(this, a2);
}
