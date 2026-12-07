/*
 * XREFs of _dynamic_atexit_destructor_for__CVpoContext::s_mapVpoContext__
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__CVpoContext::s_mapVpoContext__()
{
  if ( CVpoContext::s_mapVpoContext )
  {
    free(CVpoContext::s_mapVpoContext);
    CVpoContext::s_mapVpoContext = 0LL;
  }
  if ( qword_1400C48D8 )
  {
    free(qword_1400C48D8);
    qword_1400C48D8 = 0LL;
  }
  dword_1400C48E0 = 0;
}
