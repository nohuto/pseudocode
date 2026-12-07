/*
 * XREFs of ?UnInitialize@CCursorClip@@SAJXZ
 * Callers:
 *     UnInitializeInputComponents
 * Callees:
 *     ??1CCursorClip@@AEAA@XZ
 *     GreDeleteFastMutex
 */

__int64 __fastcall CCursorClip::UnInitialize(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  char *v7; // rbx

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 37424) )
  {
    UserSessionState = W32GetUserSessionState(v3, v2);
    v7 = *(char **)(UserSessionState + 37424);
    if ( v7 )
    {
      CCursorClip::~CCursorClip(*(CCursorClip **)(UserSessionState + 37424));
      GreDeleteFastMutex(v7);
    }
    *(_QWORD *)(W32GetUserSessionState(v6, v5) + 37424) = 0LL;
  }
  return 0LL;
}
