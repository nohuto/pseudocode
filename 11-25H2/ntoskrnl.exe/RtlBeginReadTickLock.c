/*
 * XREFs of RtlBeginReadTickLock
 * Callers:
 *     KeQueryCpuSetInformation
 *     KeQueryProcessAvailableCpus
 *     KeQuerySystemAvailableCpus
 *     KiUpdateTime
 *     KiUpdateTimeAssist
 *     RtlGetMultiTimePrecise
 * Callees:
 *     <none>
 */

ULONGLONG RtlBeginReadTickLock(PULONGLONG TimeUpdateLock)
{
  ULONGLONG result; // rax

  for ( result = *TimeUpdateLock; (*TimeUpdateLock & 1) != 0; result = *TimeUpdateLock )
  {
    _mm_pause();
  }
  return result;
}
