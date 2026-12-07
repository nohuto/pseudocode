/*
 * XREFs of _dynamic_initializer_for__CFlipAwayFence::s_fenceIdsToDestroy__
 * Callers:
 *     <none>
 * Callees:
 *     atexit
 */

int dynamic_initializer_for__CFlipAwayFence::s_fenceIdsToDestroy__()
{
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CFlipAwayFence::s_fenceIdsToDestroy__);
}
