/*
 * XREFs of ??_ECDDASwapChain@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDDASwapChain@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDDASwapChain *__fastcall CDDASwapChain::`vector deleting destructor'(CDDASwapChain *this, char a2)
{
  CDDASwapChain::~CDDASwapChain(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
