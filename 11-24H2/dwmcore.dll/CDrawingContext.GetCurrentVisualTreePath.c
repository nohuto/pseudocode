/*
 * XREFs of ?GetCurrentVisualTreePath@CDrawingContext@@QEBAAEBVCVisualTreePath@@XZ
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     <none>
 */

const struct CVisualTreePath *__fastcall CDrawingContext::GetCurrentVisualTreePath(CDrawingContext *this)
{
  return (const struct CVisualTreePath *)*((_QWORD *)this + 996);
}
