/*
 * XREFs of ??_ECLegacySwapChainBuffer@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSwapChainBuffer@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

FastRegion::CRegion **__fastcall CLegacySwapChainBuffer::`vector deleting destructor'(
        FastRegion::CRegion **this,
        char a2)
{
  *this = (FastRegion::CRegion *)&CLegacySwapChainBuffer::`vftable';
  CSwapChainBuffer::~CSwapChainBuffer(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
