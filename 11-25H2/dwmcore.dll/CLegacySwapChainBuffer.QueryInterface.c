/*
 * XREFs of ?QueryInterface@CLegacySwapChainBuffer@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalQueryInterface@?$CMILCOMBaseT@VISwapChainBuffer@@V1@VCMilObjectDeleter@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 */

// attributes: thunk
__int64 __fastcall CLegacySwapChainBuffer::QueryInterface(__int64 this, _QWORD *a2, _QWORD *a3)
{
  return CMILCOMBaseT<ISwapChainBuffer,ISwapChainBuffer,CMilObjectDeleter>::InternalQueryInterface(this, a2, a3);
}
