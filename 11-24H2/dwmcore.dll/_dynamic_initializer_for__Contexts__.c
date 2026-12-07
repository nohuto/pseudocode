/*
 * XREFs of _dynamic_initializer_for__Contexts__
 * Callers:
 *     <none>
 * Callees:
 *     atexit
 */

int dynamic_initializer_for__Contexts__()
{
  RtlInitializeSRWLock(&SRWLock);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__Contexts__);
}
