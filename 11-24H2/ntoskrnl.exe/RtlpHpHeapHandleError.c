/*
 * XREFs of RtlpHpHeapHandleError
 * Callers:
 *     RtlpLogHeapFailure
 * Callees:
 *     memset_0
 *     RtlCaptureStackBackTrace
 *     RtlpHeapExceptionFilter
 *     RtlpHeapHandleError
 *     RtlpLocateRelatedBlocks
 */

void __fastcall __noreturn RtlpHpHeapHandleError(int a1, __int64 a2, unsigned __int64 a3)
{
  memset_0(&BackTrace, 0, 0x100uLL);
  RtlCaptureStackBackTrace(1u, 0x20u, &BackTrace, 0LL);
  if ( a1 == 3 )
  {
    RtlpLocateRelatedBlocks(a2, a3);
  }
  RtlpHeapHandleError();
}
