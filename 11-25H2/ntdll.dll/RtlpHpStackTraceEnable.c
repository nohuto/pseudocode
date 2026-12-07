/*
 * XREFs of RtlpHpStackTraceEnable
 * Callers:
 *     RtlpHpSetLowFragHeapGlobalFlags
 *     RtlpHpStackTraceConfig
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlAcquireSRWLockExclusive
 *     RtlpEnumProcessHeaps
 *     RtlReleaseSRWLockExclusive
 */

__int64 RtlpHpStackTraceEnable()
{
  RtlAcquireSRWLockExclusive(&RtlpHpStackTrackingContext);
  if ( (dword_1801D38F8 & 1) == 0 )
  {
    memset_thunk_772440563353939046(&qword_1801D3900, 0, 0x48uLL);
    dword_1801D38F8 = 3;
    qword_1801D3900 = 0LL;
    qword_1801D3930 = (__int64)RtlpHpStackDbAllocRoutine;
    qword_1801D3938 = (__int64)RtlpHpStackDbFreeRoutine;
    qword_1801D3908 = 0LL;
    qword_1801D3910 = 0LL;
    qword_1801D3918 = 0LL;
    qword_1801D3928 = 0LL;
    qword_1801D3920 = 0LL;
    qword_1801D3940 = 0LL;
    if ( NtCurrentPeb()->ProcessHeap )
    {
      RtlpEnumProcessHeaps((__int64 (__fastcall *)(__int64, __int64))RtlpHpStackTraceHeapEnable, 1LL, 0);
    }
  }
  RtlReleaseSRWLockExclusive(&RtlpHpStackTrackingContext);
  return 1LL;
}
