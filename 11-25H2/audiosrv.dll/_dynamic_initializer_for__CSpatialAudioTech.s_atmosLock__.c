/*
 * XREFs of _dynamic_initializer_for__CSpatialAudioTech::s_atmosLock__
 * Callers:
 *     <none>
 * Callees:
 *     atexit
 */

int dynamic_initializer_for__CSpatialAudioTech::s_atmosLock__()
{
  InitializeCriticalSectionEx(&CSpatialAudioTech::s_atmosLock, 0, 0);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CSpatialAudioTech::s_atmosLock__);
}
