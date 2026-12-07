/*
 * XREFs of W32ExecuteUsingSessionGlobal__lambda_d0104e12ad0d8d7f23d87a60d71dbc9f___
 * Callers:
 *     ?ReportDesktopSwitch@@YAXW4tagDSR_DESKTOP_TYPE@@PEBUtagDESKTOP@@@Z
 * Callees:
 *     _lambda_d0104e12ad0d8d7f23d87a60d71dbc9f_::operator()
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall W32ExecuteUsingSessionGlobal__lambda_d0104e12ad0d8d7f23d87a60d71dbc9f_(unsigned int a1, __int64 *a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  __int64 ReferencedSessionProcessWithTag; // rax
  void *v7; // rdi
  __int64 UserSessionState; // rax
  __int64 v10; // [rsp+40h] [rbp+18h] BYREF

  if ( a1 == (unsigned int)W32GetCurrentWin32kSessionId() )
  {
    UserSessionState = W32GetUserSessionState(v4);
    return lambda_d0104e12ad0d8d7f23d87a60d71dbc9f_::operator()(a2, UserSessionState);
  }
  else
  {
    v10 = 0LL;
    v5 = -1073741811;
    ReferencedSessionProcessWithTag = W32GetReferencedSessionProcessWithTag(a1, 1198682965LL, (__int64)&v10);
    v7 = (void *)ReferencedSessionProcessWithTag;
    if ( ReferencedSessionProcessWithTag )
    {
      v5 = PsAcquireProcessExitSynchronization(ReferencedSessionProcessWithTag);
      if ( v5 >= 0 )
      {
        v5 = lambda_d0104e12ad0d8d7f23d87a60d71dbc9f_::operator()(a2, v10);
        PsReleaseProcessExitSynchronization((__int64)v7);
      }
      ObfDereferenceObjectWithTag(v7, 'GrsU');
    }
    return (unsigned int)v5;
  }
}
