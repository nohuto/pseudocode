/*
 * XREFs of _SetBrokeredForeground
 * Callers:
 *     NtUserSetBrokeredForeground
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     InternalSetProp
 */

__int64 __fastcall SetBrokeredForeground(__int64 a1, __int64 a2)
{
  struct tagTHREADINFO *v3; // rbx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax

  v3 = PtiCurrent(a1, a2);
  UserSessionState = W32GetUserSessionState(v4);
  return InternalSetProp(a1, *(unsigned __int16 *)(UserSessionState + 42554), (__int64)v3, 5u);
}
