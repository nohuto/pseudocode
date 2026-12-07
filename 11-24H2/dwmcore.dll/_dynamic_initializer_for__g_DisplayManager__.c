/*
 * XREFs of _dynamic_initializer_for__g_DisplayManager__
 * Callers:
 *     <none>
 * Callees:
 *     atexit
 */

int dynamic_initializer_for__g_DisplayManager__()
{
  InitializeCriticalSection(&g_DisplayManager);
  qword_18044E018 = 0LL;
  PerformanceCount.QuadPart = 0LL;
  qword_18044E028 = 0LL;
  qword_18044E030 = 0LL;
  qword_18044E038 = 0LL;
  word_18044E040 = 0;
  byte_18044E042 = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_DisplayManager__);
}
