/*
 * XREFs of W32ExecuteUsingSessionGlobal__lambda_7830472d83fd6962041fe396e2298a02___
 * Callers:
 *     AllocateW32ProcessImpl
 *     Win32AllocPoolWithQuotaZInitAndSessionHint
 * Callees:
 *     _lambda_7830472d83fd6962041fe396e2298a02_::operator()
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall W32ExecuteUsingSessionGlobal__lambda_7830472d83fd6962041fe396e2298a02_(unsigned int a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ebx
  __int64 ReferencedSessionProcessWithTag; // rax
  void *v8; // rdi
  __int64 UserSessionState; // rax
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF

  if ( a1 == (unsigned int)W32GetCurrentWin32kSessionId() )
  {
    UserSessionState = W32GetUserSessionState(v5, v4);
    return lambda_7830472d83fd6962041fe396e2298a02_::operator()(a2, UserSessionState);
  }
  else
  {
    v11 = 0LL;
    v6 = -1073741811;
    ReferencedSessionProcessWithTag = W32GetReferencedSessionProcessWithTag(a1, 1198682965LL, (__int64)&v11);
    v8 = (void *)ReferencedSessionProcessWithTag;
    if ( ReferencedSessionProcessWithTag )
    {
      v6 = PsAcquireProcessExitSynchronization(ReferencedSessionProcessWithTag);
      if ( v6 >= 0 )
      {
        v6 = lambda_7830472d83fd6962041fe396e2298a02_::operator()(a2, v11);
        PsReleaseProcessExitSynchronization((__int64)v8);
      }
      ObfDereferenceObjectWithTag(v8, 'GrsU');
    }
    return (unsigned int)v6;
  }
}
