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
  byte_140F0B218 = 0;
  v0 = &byte_140F0B2D0[112 * dword_140F0B2C8];
  PopDiagTraceSleepStudyStop(qword_140F0B210);
  qword_140F0B210 = -1LL;
  if ( (unsigned int)(*(_DWORD *)v0 - 1) <= 1 )
  {
    PopDiagTraceSleepStudyStart(v0[57]);
  }
  return PopReleaseRwLock((UNICODE_STRING *)&PopSleepstudySessionLock);
}
