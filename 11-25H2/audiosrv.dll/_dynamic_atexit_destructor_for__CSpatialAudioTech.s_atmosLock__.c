/*
 * XREFs of _dynamic_atexit_destructor_for__CSpatialAudioTech::s_atmosLock__
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__CSpatialAudioTech::s_atmosLock__()
{
  DeleteCriticalSection(&CSpatialAudioTech::s_atmosLock);
}
