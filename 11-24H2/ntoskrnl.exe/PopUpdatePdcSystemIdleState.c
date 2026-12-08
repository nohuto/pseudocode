/*
 * XREFs of PopUpdatePdcSystemIdleState
 * Callers:
 *     PopExecuteSystemIdleAction
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeCancelTimer2
 *     PopAcquireRwLockExclusive
 *     PopPowerRequestHandleExecutionEnablementUpdate
 *     PopPowerRequestSetExecutionRequiredTimeoutTimer
 *     PopReleaseRwLock
 */

__int64 __fastcall PopUpdatePdcSystemIdleState(char a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx

  PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerRequestLock);
  v2 = 0;
  if ( byte_140F0D314 && byte_140F0F3E3 != a1 )
  {
    byte_140F0F3E3 = a1;
    if ( a1 )
    {
      qword_140F0F3E8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      PopPowerRequestSetExecutionRequiredTimeoutTimer();
    }
    else
    {
      qword_140F0F3E8 = 0LL;
      KeCancelTimer2((__int64)&PopPowerRequestExecutionRequiredTimeoutTimer);
    }
    PopPowerRequestHandleExecutionEnablementUpdate();
  }
  PopReleaseRwLock((UNICODE_STRING *)&PopPowerRequestLock);
  if ( qword_140E67870 )
  {
    LOBYTE(v3) = a1;
    return (unsigned int)guard_dispatch_icall_no_overrides(v3);
  }
  return v2;
}
