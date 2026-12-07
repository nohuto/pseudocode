/*
 * XREFs of ?SubgraphHasWindowBackdropInput@CVisual@@QEBA_NXZ
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall CVisual::SubgraphHasWindowBackdropInput(CVisual *this)
{
  return *((_DWORD *)this + 67) > 0;
}
