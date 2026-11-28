/*
 * XREFs of WfpAleUninitializePeerManagement @ 0x140161D84
 * Callers:
 *     WfpAleInitialize @ 0x14015F360 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x14015F90C (WfpAleUninitialize.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x140146114 (PplDestroyLookasideList.c)
 *     WfpAleUninitializePeerTable @ 0x14016A26C (WfpAleUninitializePeerTable.c)
 */

__int64 WfpAleUninitializePeerManagement()
{
  PplDestroyLookasideList((char *)socketQueuePPLookasideList, 0x55506C41u);
  PplDestroyLookasideList((char *)socketPolicyPPLookasideList, 0x50536C41u);
  WfpAleUninitializePeerTable();
  return NetioShutdownWorkQueue(&policyUpdateWorkQueue);
}
