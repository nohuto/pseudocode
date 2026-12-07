/*
 * XREFs of _dynamic_initializer_for__CEdgeInvoker::s_spTimerInstance__
 * Callers:
 *     <none>
 * Callees:
 *     atexit
 */

int dynamic_initializer_for__CEdgeInvoker::s_spTimerInstance__()
{
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CEdgeInvoker::s_spTimerInstance__);
}
