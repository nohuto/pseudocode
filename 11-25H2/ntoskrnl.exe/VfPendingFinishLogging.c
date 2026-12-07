/*
 * XREFs of VfPendingFinishLogging
 * Callers:
 *     IovpCallDriver1
 *     IovpCompleteRequest1
 * Callees:
 *     RtlCaptureStackBackTrace
 */

USHORT __fastcall VfPendingFinishLogging(__int64 a1)
{
  USHORT result; // ax

  result = RtlCaptureStackBackTrace(1u, 0x3Eu, (PVOID *)(a1 + 16), 0LL);
  if ( result < 0x3Eu )
  {
    *(_QWORD *)(a1 + 8LL * result + 16) = 0LL;
  }
  return result;
}
