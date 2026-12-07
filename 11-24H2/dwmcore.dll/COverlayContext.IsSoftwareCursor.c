/*
 * XREFs of ?IsSoftwareCursor@COverlayContext@@QEBA_NPEBVCCursorVisual@@@Z
 * Callers:
 *     ?NeedsCursorPositionUpdates@CDesktopTree@@QEBA_NPEBVCCursorVisual@@@Z
 *     ?RenderContent@CCursorVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ?GetCursorVisibility@COverlayContext@@AEBA?AW4CursorVisibility@@XZ
 */

bool __fastcall COverlayContext::IsSoftwareCursor(const struct CCursorVisual **this, const struct CCursorVisual *a2)
{
  return this[2403] != a2 || (unsigned int)COverlayContext::GetCursorVisibility((__int64)this) == 2;
}
