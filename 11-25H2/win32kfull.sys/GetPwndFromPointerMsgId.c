/*
 * XREFs of ?GetPwndFromPointerMsgId@@YAPEAUtagWND@@_K@Z
 * Callers:
 *     ?DelegateDiscardMessages@@YAXPEAUtagQ@@HPEAUtagDELEGATEPOINTERMAP@@@Z
 * Callees:
 *     <none>
 */

struct tagWND *__fastcall GetPwndFromPointerMsgId(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v5; // [rsp+58h] [rbp+10h] BYREF

  v5 = 0LL;
  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( (unsigned int)CTouchProcessor::GetPointerMessageInfo(
                       *(_QWORD *)(UserSessionState + 3256),
                       a1,
                       0LL,
                       (__int64)&v5,
                       0LL,
                       0LL,
                       0LL,
                       0LL) )
  {
    return (struct tagWND *)ValidateHwnd(v5);
  }
  else
  {
    return 0LL;
  }
}
