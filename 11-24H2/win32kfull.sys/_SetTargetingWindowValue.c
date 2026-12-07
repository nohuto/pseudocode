/*
 * XREFs of _SetTargetingWindowValue
 * Callers:
 *     NtUserRegisterTouchHitTestingWindow
 * Callees:
 *     InternalRemoveProp
 *     InternalSetProp
 */

__int64 __fastcall SetTargetingWindowValue(__int64 a1, int a2)
{
  __int64 v2; // rbx
  __int64 UserSessionState; // rax
  __int64 v6; // rax

  v2 = a2;
  if ( a2 )
  {
    UserSessionState = W32GetUserSessionState(a1);
    return InternalSetProp(a1, *(unsigned __int16 *)(UserSessionState + 42548), v2, 5u);
  }
  else
  {
    v6 = W32GetUserSessionState(a1);
    InternalRemoveProp(a1, *(unsigned __int16 *)(v6 + 42548), 1u);
    return 1LL;
  }
}
