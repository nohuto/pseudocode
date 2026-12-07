/*
 * XREFs of _dynamic_initializer_for__CSyncLockGroup::g_syncLockGroups__
 * Callers:
 *     <none>
 * Callees:
 *     atexit
 */

int dynamic_initializer_for__CSyncLockGroup::g_syncLockGroups__()
{
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CSyncLockGroup::g_syncLockGroups__);
}
