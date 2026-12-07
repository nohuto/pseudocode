/*
 * XREFs of ??_ECLegacyStereoSwapChain@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLegacyStereoSwapChain@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CLegacyStereoSwapChain *__fastcall CLegacyStereoSwapChain::`vector deleting destructor'(
        CLegacyStereoSwapChain *this,
        char a2)
{
  CLegacyStereoSwapChain::~CLegacyStereoSwapChain(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
