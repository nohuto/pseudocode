/*
 * XREFs of ?GetComputeScribbleData@CSwapChainBuffer@@UEAAPEAVCComputeScribbleFramebuffer@@XZ
 * Callers:
 *     ?GetComputeScribbleInvalidRects@CScribbleSwapChain@@UEAAJAEBVCMILMatrix@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVCMergedRect@@@Z
 * Callees:
 *     <none>
 */

struct CComputeScribbleFramebuffer *__fastcall CSwapChainBuffer::GetComputeScribbleData(CSwapChainBuffer *this)
{
  return (struct CComputeScribbleFramebuffer *)*((_QWORD *)this + 14);
}
