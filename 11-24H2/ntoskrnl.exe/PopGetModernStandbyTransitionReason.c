/*
 * XREFs of PopGetModernStandbyTransitionReason
 * Callers:
 *     PopCaptureSleepStudyStatistics
 *     PopDiagTraceSleepStudyStart
 *     PopIdleCsStateChanged
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

__int64 __fastcall PopGetModernStandbyTransitionReason(char a1)
{
  KIRQL v2; // al
  unsigned int v3; // ebx

  v2 = KeAcquireSpinLockRaiseToDpc(&PopModernStandbyTransitionInfo);
  v3 = dword_140E0B850;
  if ( a1 )
  {
    v3 = dword_140E0B84C;
  }
  KeReleaseSpinLock(&PopModernStandbyTransitionInfo, v2);
  return v3;
}
