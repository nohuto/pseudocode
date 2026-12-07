/*
 * XREFs of ?NotifyFrameContainsProtectedContent@CDrawingContext@@QEAAXXZ
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?RecordUse@CSwapChainRealization@@UEAAJPEAVCDrawingContext@@@Z
 *     ?RenderContent@CSpriteVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderContent@CVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderContent@CWindowNode@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     <none>
 */

void __fastcall CDrawingContext::NotifyFrameContainsProtectedContent(CDrawingContext *this)
{
  if ( *((_BYTE *)g_pComposition + 6498) )
  {
    *((_BYTE *)this + 7983) = 1;
  }
  else
  {
    *((_BYTE *)this + 7980) = 1;
  }
}
