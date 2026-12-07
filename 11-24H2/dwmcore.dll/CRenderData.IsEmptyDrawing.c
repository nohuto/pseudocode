/*
 * XREFs of ?IsEmptyDrawing@CRenderData@@UEBA_NXZ
 * Callers:
 *     ?HasNonEmptyContent@CSpriteVisual@@UEBA_NXZ
 *     ?HasNonEmptyContent@CVisual@@UEBA_NXZ
 *     ?HasNonEmptyContent@CWindowNode@@UEBA_NXZ
 *     ?PostSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall CRenderData::IsEmptyDrawing(CRenderData *this)
{
  return *((_BYTE *)this + 298);
}
