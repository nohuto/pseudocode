/*
 * XREFs of ?GetD2DAntialiasMode@CDrawingContext@@QEBA?AW4D2D1_ANTIALIAS_MODE@@XZ
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CDrawingContext::GetD2DAntialiasMode(CDrawingContext *this)
{
  return *((_DWORD *)this + 59) != 0;
}
