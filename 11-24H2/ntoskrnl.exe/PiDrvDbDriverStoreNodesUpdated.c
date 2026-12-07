/*
 * XREFs of PiDrvDbDriverStoreNodesUpdated
 * Callers:
 *     PiDrvDbRegisterNode
 *     PiDrvDbUnregisterNode
 * Callees:
 *     ZwUpdateWnfStateData
 */

NTSTATUS PiDrvDbDriverStoreNodesUpdated()
{
  int Buffer; // [rsp+50h] [rbp+8h] BYREF

  Buffer = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  return ZwUpdateWnfStateData(&WNF_PNPD_DRIVER_STORE_NODES_UDPATED, &Buffer, 4u, 0LL, 0LL, 0, 0);
}
