/*
 * XREFs of _dynamic_atexit_destructor_for__CVpoContext::s_csMapVpoContext__
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__CVpoContext::s_csMapVpoContext__()
{
  DeleteCriticalSection(&CVpoContext::s_csMapVpoContext);
}
