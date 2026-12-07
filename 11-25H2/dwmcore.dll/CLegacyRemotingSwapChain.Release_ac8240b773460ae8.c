/*
 * XREFs of ?Release@CLegacyRemotingSwapChain@@UEAAKXZ
 * Callers:
 *     ?Release@CLegacyRemotingSwapChain@@W7EAAKXZ
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@VILegacyRemotingSwapChain@@VCMilObjectDeleter@@@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CLegacyRemotingSwapChain::Release(__int64 this)
{
  return CMILRefCountBaseT<ILegacyRemotingSwapChain,CMilObjectDeleter>::InternalRelease(this);
}
