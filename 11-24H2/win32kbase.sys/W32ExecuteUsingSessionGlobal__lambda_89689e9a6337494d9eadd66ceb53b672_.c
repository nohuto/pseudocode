/*
 * XREFs of W32ExecuteUsingSessionGlobal__lambda_89689e9a6337494d9eadd66ceb53b672___
 * Callers:
 *     ??0tagPROCESSINFO@@QEAA@PEAU_EPROCESS@@@Z
 * Callees:
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall W32ExecuteUsingSessionGlobal__lambda_89689e9a6337494d9eadd66ceb53b672_(unsigned int a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ebx
  __int64 ReferencedSessionProcessWithTag; // rax
  void *v8; // rdi
  __int64 v10; // [rsp+40h] [rbp+18h] BYREF

  if ( a1 == (unsigned int)W32GetCurrentWin32kSessionId() )
  {
    *(_QWORD *)(*(_QWORD *)a2 + 1208LL) = W32GetUserSessionState(v5, v4);
    return 0LL;
  }
  else
  {
    v10 = 0LL;
    v6 = -1073741811;
    ReferencedSessionProcessWithTag = W32GetReferencedSessionProcessWithTag(a1, 1198682965LL, (__int64)&v10);
    v8 = (void *)ReferencedSessionProcessWithTag;
    if ( ReferencedSessionProcessWithTag )
    {
      v6 = PsAcquireProcessExitSynchronization(ReferencedSessionProcessWithTag);
      if ( v6 >= 0 )
      {
        v6 = 0;
        *(_QWORD *)(*(_QWORD *)a2 + 1208LL) = v10;
        PsReleaseProcessExitSynchronization((__int64)v8);
      }
      ObfDereferenceObjectWithTag(v8, 'GrsU');
    }
    return (unsigned int)v6;
  }
}
