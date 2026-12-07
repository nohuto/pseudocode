/*
 * XREFs of _dynamic_initializer_for__CManipulationManager::s_InputQueue__
 * Callers:
 *     <none>
 * Callees:
 *     atexit
 */

int dynamic_initializer_for__CManipulationManager::s_InputQueue__()
{
  InitializeCriticalSection(&stru_18044B258);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CManipulationManager::s_InputQueue__);
}
