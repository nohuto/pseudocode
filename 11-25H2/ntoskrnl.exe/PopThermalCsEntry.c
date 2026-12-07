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
  LOBYTE(word_140F0BF10) = 0;
  if ( a1 )
  {
    byte_140F0BF1D = 1;
    LOBYTE(v3) = byte_140F0BF1C;
    qword_140F0BF20 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    PopTraceThermalStandbyInitiated(v3);
  }
  if ( !dword_140F0BF14 )
  {
    PopThermalStandbyEndTracking(0LL, v2, v4);
  }
  PopReleaseRwLock(&PopSystemThermalInfo);
  if ( _InterlockedIncrement(&dword_140F0BFE8) == 1 )
  {
    ExQueueWorkItem(&stru_140F0BFC8, DelayedWorkQueue);
  }
}
