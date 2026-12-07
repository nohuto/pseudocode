/*
 * XREFs of ndisCmCleanupWorkRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ndisCmCleanupSessionState
 */

void ndisCmCleanupWorkRoutine()
{
  _InterlockedExchange(&dword_14012215C, 0);
  if ( dword_140121938 )
  {
    ndisCmCleanupSessionState();
  }
}
