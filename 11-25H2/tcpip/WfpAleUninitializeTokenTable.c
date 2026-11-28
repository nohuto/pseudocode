/*
 * XREFs of WfpAleUninitializeTokenTable @ 0x14016A42C
 * Callers:
 *     WfpAleInitialize @ 0x14015F140 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x14015F6EC (WfpAleUninitialize.c)
 *     WfpAleShutdownIo @ 0x14016C134 (WfpAleShutdownIo.c)
 * Callees:
 *     <none>
 */

__int64 WfpAleUninitializeTokenTable()
{
  NetioShutdownWorkQueue(&tokenCleanupWorkQueue);
  return (unsigned int)_InterlockedExchange(&tokenTableInitialized, 0);
}
