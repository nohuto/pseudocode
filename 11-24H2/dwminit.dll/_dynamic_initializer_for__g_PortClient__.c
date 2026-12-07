/*
 * XREFs of _dynamic_initializer_for__g_PortClient__
 * Callers:
 *     <none>
 * Callees:
 *     atexit
 */

int dynamic_initializer_for__g_PortClient__()
{
  InitializeCriticalSection(&stru_18001ADF0);
  byte_18001AE18 = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_PortClient__);
}
