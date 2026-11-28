/*
 * XREFs of _dynamic_initializer_for__s_ULogSynchronizer__ @ 0x180180120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__s_ULogSynchronizer__()
{
  InitializeCriticalSection(&stru_180745E20);
  return atexit(dynamic_atexit_destructor_for__s_ULogSynchronizer__);
}
