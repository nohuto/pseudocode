/*
 * XREFs of ?Release@CConversionSwapChain@@UEAAKXZ
 * Callers:
 *     ?Release@CConversionSwapChain@@WCA@EAAKXZ
 *     ?Release@CConversionSwapChain@@WCAA@EAAKXZ
 *     ?Release@CDDisplaySwapChain@@WBAA@EAAKXZ
 *     ?Release@CLegacySwapChain@@WBI@EAAKXZ
 * Callees:
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCMilObjectDeleter@@@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CConversionSwapChain::Release(__int64 this)
{
  return CMILCOMBaseWeakRefSource<CMilObjectDeleter>::InternalRelease(this);
}
