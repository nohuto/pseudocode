/*
 * XREFs of PopSendSuspendResumeNotifications
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 *     PopSendSuspendResumeApplicationNotification
 *     PopSendSuspendResumeServiceNotification
 */

__int64 __fastcall PopSendSuspendResumeNotifications(char a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // eax

  if ( KeGetCurrentThread()->PreviousMode )
  {
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopSuspendResumeNotification);
    if ( HIDWORD(qword_140F0D550) == 1 )
    {
      v2 = -1072103422;
    }
    else if ( a1 == (_BYTE)qword_140F0D550 )
    {
      v2 = -1073741101;
    }
    else
    {
      qword_140F0D558 = (__int64)KeGetCurrentThread();
      HIDWORD(qword_140F0D550) = 1;
      PopReleaseRwLock(&PopSuspendResumeNotification);
      if ( a1 )
      {
        PopSendSuspendResumeApplicationNotification(a1);
        v3 = PopSendSuspendResumeServiceNotification(a1);
      }
      else
      {
        PopSendSuspendResumeServiceNotification(0);
        v3 = PopSendSuspendResumeApplicationNotification(0);
      }
      v2 = v3;
      PopAcquireRwLockExclusive((unsigned __int64 *)&PopSuspendResumeNotification);
      HIDWORD(qword_140F0D550) = 0;
      LOBYTE(qword_140F0D550) = a1;
    }
    PopReleaseRwLock(&PopSuspendResumeNotification);
  }
  else
  {
    return (unsigned int)-1073741790;
  }
  return v2;
}
