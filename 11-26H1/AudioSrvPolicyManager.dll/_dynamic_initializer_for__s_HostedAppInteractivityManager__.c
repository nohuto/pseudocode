/*
 * XREFs of _dynamic_initializer_for__s_HostedAppInteractivityManager__
 * Callers:
 *     <none>
 * Callees:
 *     atexit
 */

int dynamic_initializer_for__s_HostedAppInteractivityManager__()
{
  InitializeCriticalSectionEx(&CriticalSection, 0, 0);
  qword_1800699E8 = 0LL;
  xmmword_1800699F0 = 0LL;
  xmmword_180069A00 = 0LL;
  dword_180069A10 = 10;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__s_HostedAppInteractivityManager__);
}
