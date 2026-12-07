/*
 * XREFs of ?IsSoftwareCursor@CDrawingContext@@QEAA_NPEBVCCursorVisual@@@Z
 * Callers:
 *     ?RenderContent@CCursorVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ?IsSoftwareCursor@COverlayContext@@QEBA_NPEBVCCursorVisual@@@Z
 */

bool __fastcall CDrawingContext::IsSoftwareCursor(CDrawingContext *this, const struct CCursorVisual *a2)
{
  const struct CCursorVisual **v2; // rcx

  v2 = (const struct CCursorVisual **)*((_QWORD *)this + 5);
  return !v2 || COverlayContext::IsSoftwareCursor(v2, a2);
}
