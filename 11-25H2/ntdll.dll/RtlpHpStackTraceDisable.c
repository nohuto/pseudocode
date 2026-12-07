/*
 * XREFs of RtlpHpStackTraceDisable
 * Callers:
 *     RtlpHpStackTraceConfig
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpEnumProcessHeaps
 *     RtlReleaseSRWLockExclusive
 *     RtlStackDbContextCleanup
 */

void RtlpHpStackTraceDisable()
{
  RtlAcquireSRWLockExclusive(&RtlpHpStackTrackingContext);
  if ( (dword_1801D38F8 & 1) != 0 )
  {
    dword_1801D38F8 = 0;
    RtlpEnumProcessHeaps((__int64 (__fastcall *)(__int64, __int64))RtlpHpStackTraceHeapDisable, 0LL, 2);
    RtlStackDbContextCleanup((__int64)&qword_1801D3900);
  }
  RtlReleaseSRWLockExclusive(&RtlpHpStackTrackingContext);
}
