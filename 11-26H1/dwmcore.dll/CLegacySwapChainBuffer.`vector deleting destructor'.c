/*
 * XREFs of ??_ECLegacySwapChainBuffer@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSwapChainBuffer@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CLegacySwapChainBuffer *__fastcall CLegacySwapChainBuffer::`vector deleting destructor'(
        CLegacySwapChainBuffer *this,
        char a2)
{
  *(_QWORD *)this = &CLegacySwapChainBuffer::`vftable';
  CSwapChainBuffer::~CSwapChainBuffer(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
