/*
 * XREFs of ?FindIAMThread@@YAPEAUtagIAM_THREAD@@QEBUtagTHREADINFO@@@Z
 * Callers:
 *     _EnableIAMThreadAccess
 *     IAMThreadAccessGranted
 * Callees:
 *     <none>
 */

struct tagIAM_THREAD *__fastcall FindIAMThread(const struct tagTHREADINFO *a1)
{
  struct tagIAM_THREAD *v2; // rdx
  struct tagIAM_THREAD *result; // rax

  v2 = (struct tagIAM_THREAD *)(W32GetUserSessionState(a1) + 58672);
  for ( result = *(struct tagIAM_THREAD **)v2; result != v2; result = *(struct tagIAM_THREAD **)result )
  {
    if ( *((const struct tagTHREADINFO **)result + 2) == a1 )
    {
      return result;
    }
  }
  return 0LL;
}
