/*
 * XREFs of NdisIfAllocateNetLuidIndex
 * Callers:
 *     ?ndisHandlePnPRequest@@_Y2PAGENPNP@@AJPEAU_IRP@@@Z
 * Callees:
 *     ?ndisIfAllocateAndVerifyNetLuidIndex@@YAHGPEAIEE@Z
 */

NDIS_STATUS __stdcall NdisIfAllocateNetLuidIndex(NET_IFTYPE ifType, PUINT32 pNetLuidIndex)
{
  __int64 v2; // r8

  LOBYTE(v2) = 1;
  return ndisIfAllocateAndVerifyNetLuidIndex(ifType, pNetLuidIndex, v2, 1);
}
