/*
 * XREFs of ?GetTransientRegion@CSwapChainBuffer@@UEBAAEBVCRegion@@XZ
 * Callers:
 *     ?GetComputeScribbleInvalidRects@CScribbleSwapChain@@UEAAJAEBVCMILMatrix@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVCMergedRect@@@Z
 * Callees:
 *     <none>
 */

const struct CRegion *__fastcall CSwapChainBuffer::GetTransientRegion(CSwapChainBuffer *this)
{
  return (CSwapChainBuffer *)((char *)this + 120);
}
