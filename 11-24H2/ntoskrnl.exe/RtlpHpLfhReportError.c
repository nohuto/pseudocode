/*
 * XREFs of RtlpHpLfhReportError
 * Callers:
 *     RtlpHpLfhSubsegmentDelayFreeListBatch
 * Callees:
 *     RtlpLogHeapFailure
 */

void __fastcall RtlpHpLfhReportError(int a1, _QWORD *a2, unsigned __int64 a3, __int64 a4, __int64 a5)
{
  if ( a1 == 17 )
  {
    a2 = (_QWORD *)*a2;
  }
  RtlpLogHeapFailure(a1, (__int64)a2, a3, a4, a5, 0LL);
}
