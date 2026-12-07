/*
 * XREFs of _dynamic_initializer_for__s_ULogSynchronizer__
 * Callers:
 *     <none>
 * Callees:
 *     atexit
 */

int dynamic_initializer_for__s_ULogSynchronizer__()
{
  InitializeCriticalSection(&stru_180760FA0);
  return atexit(dynamic_atexit_destructor_for__s_ULogSynchronizer__);
}
