/*
 * XREFs of RtlEnableHeapGC
 * Callers:
 *     _LdrpInitialize
 * Callees:
 *     Feature_SuspendThread2__private_IsEnabledNoReportingNoInline
 *     RtlpHpGCTimerEnable
 */

void __fastcall RtlEnableHeapGC(__int64 a1)
{
  __int64 v2; // rcx

  if ( a1 )
  {
    if ( (unsigned int)Feature_SuspendThread2__private_IsEnabledNoReportingNoInline() )
    {
      LODWORD(qword_1801D2F68) = qword_1801D2F68 | 8;
    }
    RtlpHpGCTimerEnable(v2, a1);
  }
}
