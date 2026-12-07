/*
 * XREFs of InetStopNcmModule
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 InetStopNcmModule()
{
  InetStartedModules &= ~8uLL;
  NetioNcmCleanupState();
  return NetioShutdownWorkQueue((__int64)&NcmSignalNcContextWorkQueue);
}
