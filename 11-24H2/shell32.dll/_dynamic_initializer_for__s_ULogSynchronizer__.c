/*
 * XREFs of _dynamic_initializer_for__s_ULogSynchronizer__
 * Callers:
 *     <none>
 * Callees:
 *     atexit
 */

int dynamic_initializer_for__s_ULogSynchronizer__()
{
  InitializeCriticalSection(&stru_180745E20);
  return atexit(dynamic_atexit_destructor_for__s_ULogSynchronizer__);
}
