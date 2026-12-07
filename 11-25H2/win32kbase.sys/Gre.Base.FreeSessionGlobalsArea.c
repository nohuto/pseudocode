/*
 * XREFs of ?FreeSessionGlobalsArea@Base@Gre@@YAXXZ
 * Callers:
 *     MultiUserNtGreCleanup
 * Callees:
 *     ??1BaseGlobalsNonPaged@Base@Gre@@QEAA@XZ
 *     GreDeleteFastMutex
 */

void __fastcall Gre::Base::FreeSessionGlobalsArea(Gre::Base *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 SessionState; // rdi
  char **v5; // rbx

  SessionState = W32GetSessionState(this, a2, a3, a4);
  v5 = *(char ***)(SessionState + 88);
  if ( v5 )
  {
    if ( *v5 )
    {
      Gre::Base::BaseGlobalsNonPaged::~BaseGlobalsNonPaged(*v5);
      GreDeleteFastMutex(*v5);
      *v5 = 0LL;
    }
    GreDeleteFastMutex(*(char **)(SessionState + 88));
    *(_QWORD *)(SessionState + 88) = 0LL;
  }
}
