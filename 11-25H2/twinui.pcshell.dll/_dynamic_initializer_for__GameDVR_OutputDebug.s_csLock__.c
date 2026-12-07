/*
 * XREFs of _dynamic_initializer_for__GameDVR_OutputDebug::s_csLock__
 * Callers:
 *     <none>
 * Callees:
 *     atexit
 */

int dynamic_initializer_for__GameDVR_OutputDebug::s_csLock__()
{
  InitializeCriticalSectionEx(&GameDVR_OutputDebug::s_csLock, 0, 0);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__GameDVR_OutputDebug::s_csLock__);
}
