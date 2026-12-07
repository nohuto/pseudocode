/*
 * XREFs of ?IsBackdropWalk@CDrawingContext@@AEBA_NXZ
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall CDrawingContext::IsBackdropWalk(CDrawingContext *this)
{
  return *((_QWORD *)this + 25) != 0LL;
}
