/*
 * XREFs of PopSendSuspendResumeApplicationNotification
 * Callers:
 *     PopSendSuspendResumeNotifications
 * Callees:
 *     __security_check_cookie
 *     PopDiagTraceSuspendResumeNotification
 *     PopDispatchStateCallout
 *     PopSuspendResumeInvocation
 *     PsGetNextSession
 *     PsGetSessionId
 */

__int64 __fastcall PopSendSuspendResumeApplicationNotification(char a1)
{
  unsigned int v2; // ebx
  _QWORD *i; // rcx
  int SessionId; // eax
  _QWORD *NextSession; // rax
  _QWORD *v6; // rdi
  int v8; // [rsp+20h] [rbp-50h] BYREF
  __int128 v9; // [rsp+28h] [rbp-48h] BYREF
  __int128 v10; // [rsp+38h] [rbp-38h]
  __int64 v11; // [rsp+48h] [rbp-28h]
  __int128 v12; // [rsp+50h] [rbp-20h] BYREF
  int v13; // [rsp+60h] [rbp-10h]

  v8 = 0;
  v13 = 0;
  v11 = 0LL;
  v2 = 0;
  v12 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  PopDiagTraceSuspendResumeNotification(a1, 1, 1);
  for ( i = 0LL; ; i = v6 )
  {
    NextSession = PsGetNextSession(i);
    v6 = NextSession;
    if ( !NextSession )
    {
      break;
    }
    SessionId = PsGetSessionId((__int64)NextSession);
    DWORD2(v12) = 0;
    v8 = SessionId;
    v13 = SessionId;
    HIDWORD(v12) = a1 == 0;
    v2 = PopSuspendResumeInvocation((__int64)&v12);
    if ( !a1 )
    {
      HIDWORD(v12) = 2;
      v2 = PopSuspendResumeInvocation((__int64)&v12);
    }
    if ( !v2 )
    {
      LOBYTE(v10) = 0;
      DWORD1(v10) = 2;
      HIDWORD(v10) = 0x80000000;
      v11 = 0x140000000ELL;
      DWORD2(v10) = a1 != 0 ? 5 : 1;
      v2 = PopDispatchStateCallout((__int64)&v9, (__int64)&v8);
    }
  }
  PopDiagTraceSuspendResumeNotification(a1, 1, 0);
  return v2;
}
