/*
 * XREFs of _dynamic_initializer_for__init_atexit__
 * Callers:
 *     <none>
 * Callees:
 *     atexit
 */

int dynamic_initializer_for__init_atexit__()
{
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__init_atexit__);
}
