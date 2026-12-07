/*
 * XREFs of _dynamic_initializer_for__g_xpmcCleaner__
 * Callers:
 *     <none>
 * Callees:
 *     atexit
 */

int dynamic_initializer_for__g_xpmcCleaner__()
{
  InitializeCriticalSection(&g_xpmcCleaner);
  qword_180766218 = 0LL;
  return atexit(dynamic_atexit_destructor_for__g_xpmcCleaner__);
}
