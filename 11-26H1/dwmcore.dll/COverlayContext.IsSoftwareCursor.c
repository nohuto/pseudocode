/*
 * XREFs of ?IsSoftwareCursor@COverlayContext@@QEBA_NPEBVCCursorVisual@@@Z
 * Callers:
 *     ?IsSoftwareCursor@CDrawingContext@@QEAA_NPEBVCCursorVisual@@@Z
 *     ?NeedsCursorPositionUpdates@CDesktopTree@@QEBA_NPEBVCCursorVisual@@@Z
 * Callees:
 *     ?GetCursorVisibility@COverlayContext@@IEBA?AW4CursorVisibility@@XZ
 */

bool __fastcall COverlayContext::IsSoftwareCursor(const struct CCursorVisual **this, const struct CCursorVisual *a2)
{
  return this[2392] != a2 || (unsigned int)COverlayContext::GetCursorVisibility((__int64)this) == 2;
}
