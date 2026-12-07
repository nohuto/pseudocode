/*
 * XREFs of ??_ECConversionSwapChain@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CConversionSwapChain@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CConversionSwapChain *__fastcall CConversionSwapChain::`vector deleting destructor'(
        CConversionSwapChain *this,
        char a2)
{
  CConversionSwapChain::~CConversionSwapChain(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
