/*
 * XREFs of _dynamic_initializer_for__StartupAppMonitor::s_showNotificationMapMutex__
 * Callers:
 *     <none>
 * Callees:
 *     atexit
 */

int dynamic_initializer_for__StartupAppMonitor::s_showNotificationMapMutex__()
{
  _Mtx_init_in_situ((_Mtx_t)&StartupAppMonitor::s_showNotificationMapMutex, 2);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__StartupAppMonitor::s_showNotificationMapMutex__);
}
