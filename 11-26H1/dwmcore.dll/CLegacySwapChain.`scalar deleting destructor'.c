/*
 * XREFs of ??_GCLegacySwapChain@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLegacySwapChain@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CLegacySwapChain *__fastcall CLegacySwapChain::`scalar deleting destructor'(CLegacySwapChain *this, char a2)
{
  CLegacySwapChain::~CLegacySwapChain(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
