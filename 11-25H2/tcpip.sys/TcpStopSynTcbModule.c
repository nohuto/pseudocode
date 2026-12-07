/*
 * XREFs of TcpStopSynTcbModule
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList
 */

void TcpStopSynTcbModule()
{
  PplDestroyLookasideList((char *)SynTcbPool, 'TScT');
  TcpStartedModules &= ~8uLL;
}
