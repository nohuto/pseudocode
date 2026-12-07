/*
 * XREFs of ndisCmCleanupWorkRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ndisCmCleanupSessionState
 */

void ndisCmCleanupWorkRoutine()
{
  _InterlockedExchange(&dword_140133300, 0);
  if ( dword_140124938 )
  {
    ndisCmCleanupSessionState();
  }
}
