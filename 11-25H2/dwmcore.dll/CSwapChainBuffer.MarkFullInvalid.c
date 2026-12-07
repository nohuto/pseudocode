/*
 * XREFs of ?MarkFullInvalid@CSwapChainBuffer@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SetRectangle@CRegion@@QEAAXAEBUMilRectU@@@Z
 */

void __fastcall CSwapChainBuffer::MarkFullInvalid(CSwapChainBuffer *this)
{
  CRegion::SetRectangle((CSwapChainBuffer *)((char *)this + 32), (CSwapChainBuffer *)((char *)this + 16));
}
