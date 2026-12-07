/*
 * XREFs of PopSendSuspendResumeServiceNotification
 * Callers:
 *     PopSendSuspendResumeNotifications
 * Callees:
 *     __security_check_cookie
 *     PopDiagTraceSuspendResumeNotification
 *     PopSuspendResumeInvocation
 *     PopUmpoSendLegacyEvent
 */

__int64 __fastcall PopSendSuspendResumeServiceNotification(char a1)
{
  unsigned int v2; // ebx
  __int128 v4; // [rsp+20h] [rbp-30h] BYREF
  __int64 v5; // [rsp+30h] [rbp-20h] BYREF
  int v6; // [rsp+38h] [rbp-18h]
  int v7; // [rsp+3Ch] [rbp-14h]
  int v8; // [rsp+40h] [rbp-10h]

  v5 = 0LL;
  v4 = 0LL;
  PopDiagTraceSuspendResumeNotification(a1, 0, 1);
  v6 = 0;
  v8 = 0;
  v7 = a1 == 0;
  v2 = PopSuspendResumeInvocation((__int64)&v5);
  if ( !a1 )
  {
    v7 = 2;
    v2 = PopSuspendResumeInvocation((__int64)&v5);
  }
  if ( !v2 )
  {
    WORD6(v4) = 256;
    if ( a1 )
    {
      *(_QWORD *)&v4 = 0x400000003LL;
    }
    else
    {
      *(_QWORD *)&v4 = 0x1200000000LL;
      PopUmpoSendLegacyEvent(&v4);
      DWORD1(v4) = 7;
    }
    v2 = PopUmpoSendLegacyEvent(&v4);
  }
  PopDiagTraceSuspendResumeNotification(a1, 0, 0);
  return v2;
}
