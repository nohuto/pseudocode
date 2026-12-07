/*
 * XREFs of ?FreeSessionGlobalsArea@Base@Gre@@YAXXZ
 * Callers:
 *     MultiUserNtGreCleanup
 * Callees:
 *     ??1BaseGlobalsNonPaged@Base@Gre@@QEAA@XZ
 *     GreDeleteFastMutex
 */

void __fastcall Gre::Base::FreeSessionGlobalsArea(Gre::Base *this)
{
  __int64 SessionState; // rdi
  char **v2; // rbx

  SessionState = W32GetSessionState(this);
  v2 = *(char ***)(SessionState + 88);
  if ( v2 )
  {
    if ( *v2 )
    {
      Gre::Base::BaseGlobalsNonPaged::~BaseGlobalsNonPaged(*v2);
      GreDeleteFastMutex(*v2);
      *v2 = 0LL;
    }
    GreDeleteFastMutex(*(char **)(SessionState + 88));
    *(_QWORD *)(SessionState + 88) = 0LL;
  }
}
