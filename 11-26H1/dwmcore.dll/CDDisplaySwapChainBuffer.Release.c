/*
 * XREFs of ?Release@CDDisplaySwapChainBuffer@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@VISwapChainBuffer@@VCMilObjectDeleter@@@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CDDisplaySwapChainBuffer::Release(__int64 this)
{
  return CMILRefCountBaseT<ISwapChainBuffer,CMilObjectDeleter>::InternalRelease(this);
}
