/*
 * XREFs of ?FindShellFrameAppThreadsAssociation@@YAPEAU_THREADSASSOCIATION@@PEAUtagTHREADINFO@@@Z
 * Callers:
 *     DisassociateShellFrameAppThreads
 *     FindShellFrameThreadFromAssociation
 * Callees:
 *     <none>
 */

struct _THREADSASSOCIATION *__fastcall FindShellFrameAppThreadsAssociation(struct tagTHREADINFO *a1)
{
  struct _THREADSASSOCIATION *v2; // rdx
  struct _THREADSASSOCIATION *result; // rax

  v2 = (struct _THREADSASSOCIATION *)(W32GetUserSessionState(a1) + 20280);
  for ( result = *(struct _THREADSASSOCIATION **)v2; result != v2; result = *(struct _THREADSASSOCIATION **)result )
  {
    if ( *((struct tagTHREADINFO **)result + 2) == a1 || *((struct tagTHREADINFO **)result + 3) == a1 )
    {
      return result;
    }
  }
  return 0LL;
}
