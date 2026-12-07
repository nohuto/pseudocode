/*
 * XREFs of ?Release@CCompSwapChain@@UEAAKXZ
 * Callers:
 *     ?Release@CCompSwapChain@@W7EAAKXZ
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@VISwapChain@@VCMilObjectDeleter@@@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CCompSwapChain::Release(__int64 this)
{
  return CMILRefCountBaseT<ISwapChain,CMilObjectDeleter>::InternalRelease(this);
}
