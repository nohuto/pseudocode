/*
 * XREFs of ATL::_dynamic_atexit_destructor_for___AtlBaseModule__
 * Callers:
 *     <none>
 * Callees:
 *     free
 */

void ATL::_dynamic_atexit_destructor_for___AtlBaseModule__()
{
  DeleteCriticalSection(&stru_180419F18);
  if ( qword_180419F40 )
  {
    free(qword_180419F40);
    qword_180419F40 = 0LL;
  }
  dword_180419F48 = 0;
  dword_180419F4C = 0;
}
