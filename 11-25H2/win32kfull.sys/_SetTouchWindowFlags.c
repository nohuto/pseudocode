/*
 * XREFs of _SetTouchWindowFlags
 * Callers:
 *     NtUserModifyWindowTouchCapability
 * Callees:
 *     InternalRemoveProp
 *     InternalSetProp
 */

__int64 __fastcall SetTouchWindowFlags(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rax
  __int64 UserSessionState; // rax

  v2 = (int)a2;
  if ( (_DWORD)a2 )
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
    return InternalSetProp(a1, *(unsigned __int16 *)(UserSessionState + 42546), v2, 5u);
  }
  else
  {
    v4 = W32GetUserSessionState(a1, a2);
    InternalRemoveProp(a1, *(unsigned __int16 *)(v4 + 42546), 1u);
    return 1LL;
  }
}
