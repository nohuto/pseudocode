/*
 * XREFs of ?QueryInterface@CCompSwapChain@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CDDASwapChain@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?InternalQueryInterface@?$CMILCOMBaseT@VISwapChain@@VIDeviceResource@@VCMilObjectDeleter@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 */

// attributes: thunk
__int64 __fastcall CCompSwapChain::QueryInterface(__int64 this, _QWORD *a2, _QWORD *a3)
{
  return CMILCOMBaseT<ISwapChain,IDeviceResource,CMilObjectDeleter>::InternalQueryInterface(this, a2, a3);
}
