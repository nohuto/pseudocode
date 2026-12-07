/*
 * XREFs of PopResetIdlePhaseWatchdogDiagnosticContext
 * Callers:
 *     PopDisarmIdlePhaseWatchdog
 * Callees:
 *     ExFreePoolWithTag
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

__int64 PopResetIdlePhaseWatchdogDiagnosticContext()
{
  PopAcquireRwLockExclusive((unsigned __int64 *)&xmmword_140F08668);
  dword_140F08680 = 0;
  if ( qword_140F08678 )
  {
    ExFreePoolWithTag(qword_140F08678, 'gidP');
    qword_140F08678 = 0LL;
  }
  return PopReleaseRwLock((signed __int64 *)&xmmword_140F08668);
}
