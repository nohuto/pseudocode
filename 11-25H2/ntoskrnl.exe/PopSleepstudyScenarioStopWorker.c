/*
 * XREFs of PopSleepstudyScenarioStopWorker
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopDiagTraceSleepStudyStart
 *     PopDiagTraceSleepStudyStop
 *     PopReleaseRwLock
 */

__int64 PopSleepstudyScenarioStopWorker()
{
  unsigned __int8 *v0; // rbx

  PopAcquireRwLockExclusive((unsigned __int64 *)&PopSleepstudySessionLock);
  byte_140F0B258 = 0;
  v0 = &byte_140F0B310[112 * dword_140F0B308];
  PopDiagTraceSleepStudyStop(qword_140F0B250);
  qword_140F0B250 = -1LL;
  if ( (unsigned int)(*(_DWORD *)v0 - 1) <= 1 )
  {
    PopDiagTraceSleepStudyStart(v0[57]);
  }
  return PopReleaseRwLock(&PopSleepstudySessionLock);
}
