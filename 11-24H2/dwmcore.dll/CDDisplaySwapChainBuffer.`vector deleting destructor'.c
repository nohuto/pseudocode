/*
 * XREFs of ??_ECDDisplaySwapChainBuffer@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDDisplaySwapChainBuffer@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDDisplaySwapChainBuffer *__fastcall CDDisplaySwapChainBuffer::`vector deleting destructor'(
        CDDisplaySwapChainBuffer *this,
        char a2)
{
  CDDisplaySwapChainBuffer::~CDDisplaySwapChainBuffer(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
