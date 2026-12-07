/*
 * XREFs of ?HasProtectedContent@CVisual@@QEBA_NXZ
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CVisual::HasProtectedContent(CVisual *this)
{
  return *((_BYTE *)this + 106) >> 7;
}
