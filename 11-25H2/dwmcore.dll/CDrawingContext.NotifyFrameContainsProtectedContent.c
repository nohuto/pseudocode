/*
 * XREFs of ?NotifyFrameContainsProtectedContent@CDrawingContext@@QEAAXXZ
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?RenderContent@CWindowNode@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     <none>
 */

void __fastcall CDrawingContext::NotifyFrameContainsProtectedContent(CDrawingContext *this)
{
  if ( *((_BYTE *)g_pComposition + 6506) )
  {
    *((_BYTE *)this + 7983) = 1;
  }
  else
  {
    *((_BYTE *)this + 7980) = 1;
  }
}
