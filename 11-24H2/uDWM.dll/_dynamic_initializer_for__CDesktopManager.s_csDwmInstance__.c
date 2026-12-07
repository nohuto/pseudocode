/*
 * XREFs of _dynamic_initializer_for__CDesktopManager::s_csDwmInstance__
 * Callers:
 *     <none>
 * Callees:
 *     atexit
 */

int dynamic_initializer_for__CDesktopManager::s_csDwmInstance__()
{
  InitializeCriticalSection(&CDesktopManager::s_csDwmInstance);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CDesktopManager::s_csDwmInstance__);
}
