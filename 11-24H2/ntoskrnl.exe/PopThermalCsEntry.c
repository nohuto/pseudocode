/*
 * XREFs of PopThermalCsEntry
 * Callers:
 *     PopSleepstudyStartNextSession
 * Callees:
 *     ExQueueWorkItem
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 *     PopThermalStandbyEndTracking
 *     PopTraceThermalStandbyInitiated
 */

void __fastcall PopThermalCsEntry(char a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8

  PopAcquireRwLockExclusive((unsigned __int64 *)&PopSystemThermalInfo);
  LOBYTE(word_140F0BEB0) = 0;
  if ( a1 )
  {
    byte_140F0BEBD = 1;
    LOBYTE(v3) = byte_140F0BEBC;
    qword_140F0BEC0 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    PopTraceThermalStandbyInitiated(v3);
  }
  if ( !dword_140F0BEB4 )
  {
    PopThermalStandbyEndTracking(0LL, v2, v4);
  }
  PopReleaseRwLock(&PopSystemThermalInfo);
  if ( _InterlockedIncrement(&dword_140F0BF88) == 1 )
  {
    ExQueueWorkItem(&stru_140F0BF68, DelayedWorkQueue);
  }
}
