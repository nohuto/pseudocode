/*
 * XREFs of TcpStopSynTcbModule @ 0x140151800
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList @ 0x140146114 (PplDestroyLookasideList.c)
 */

void TcpStopSynTcbModule()
{
  PplDestroyLookasideList((char *)SynTcbPool, 0x54536354u);
  TcpStartedModules &= ~8uLL;
}
