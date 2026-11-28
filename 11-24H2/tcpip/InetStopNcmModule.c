/*
 * XREFs of InetStopNcmModule @ 0x140146390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 InetStopNcmModule()
{
  InetStartedModules &= ~8uLL;
  NetioNcmCleanupState();
  return NetioShutdownWorkQueue(&NcmSignalNcContextWorkQueue);
}
