/*
 * XREFs of _dynamic_initializer_for__g_xpmcCleaner__ @ 0x18015B9D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_xpmcCleaner__()
{
  InitializeCriticalSection(&g_xpmcCleaner);
  qword_180766218 = 0LL;
  return atexit(dynamic_atexit_destructor_for__g_xpmcCleaner__);
}
