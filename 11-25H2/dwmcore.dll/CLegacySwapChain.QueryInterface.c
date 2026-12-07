/*
 * XREFs of ?QueryInterface@CLegacySwapChain@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CConversionSwapChain@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CConversionSwapChain@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CConversionSwapChain@@WCAA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDDisplaySwapChain@@WBAA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?InternalQueryInterface@?$CMILCOMBaseWeakRefSource@VCMilObjectDeleter@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 */

// attributes: thunk
__int64 __fastcall CLegacySwapChain::QueryInterface(COverlaySwapChain *this, const struct _GUID *a2, void **a3)
{
  return CMILCOMBaseWeakRefSource<CMilObjectDeleter>::InternalQueryInterface(this, a2, a3);
}
