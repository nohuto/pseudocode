/*
 * XREFs of IopDecrementDeviceObjectHandleCount
 * Callers:
 *     IopRemoveDevice
 *     PiIrpQueryRemoveDevice
 *     PnpSurpriseRemoveLockedDeviceNode
 * Callees:
 *     IopDecrementDeviceObjectRef
 */

__int64 __fastcall IopDecrementDeviceObjectHandleCount(ULONG_PTR a1)
{
  return IopDecrementDeviceObjectRef(a1);
}
