/*
 * XREFs of _dynamic_atexit_destructor_for__g_csMdmCommonDllLock__
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__g_csMdmCommonDllLock__()
{
  DeleteCriticalSection(&g_csMdmCommonDllLock);
}
