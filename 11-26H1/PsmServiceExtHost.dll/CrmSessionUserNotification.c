/*
 * XREFs of CrmSessionUserNotification
 * Callers:
 *     PsmCrmSessionUserNotification
 * Callees:
 *     CempLockAcquireExclusive
 *     CrmGlobalsRundown
 *     CrmStateMonitorTimeSinceLogonReset
 */

void __fastcall CrmSessionUserNotification(int a1)
{
  void *v1; // rdi

  if ( a1 == 6 )
  {
    CrmGlobalsRundown();
  }
  else if ( a1 == 5 )
  {
    RtlAcquireSRWLockShared(&CrmGlobals);
    v1 = qword_1800E48D0;
    if ( qword_1800E48D0 )
    {
      CempLockAcquireExclusive((__int64)qword_1800E48D0 + 8);
    }
    RtlReleaseSRWLockShared(&CrmGlobals);
    if ( v1 )
    {
      CrmStateMonitorTimeSinceLogonReset((__int64)v1);
      *((_DWORD *)v1 + 4) = 0;
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v1 + 1);
    }
  }
}
