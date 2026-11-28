/*
 * XREFs of TcpStopSynTcbModule @ 0x1401515E0
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList @ 0x1401462A4 (PplDestroyLookasideList.c)
 */

void TcpStopSynTcbModule()
{
  PplDestroyLookasideList((char *)SynTcbPool, 0x54536354u);
  TcpStartedModules &= ~8uLL;
}
