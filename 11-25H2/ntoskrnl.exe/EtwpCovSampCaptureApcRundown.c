/*
 * XREFs of EtwpCovSampCaptureApcRundown
 * Callers:
 *     <none>
 * Callees:
 *     EtwpCovSampCaptureApcRelease
 */

char __fastcall EtwpCovSampCaptureApcRundown(__int64 a1)
{
  return EtwpCovSampCaptureApcRelease((PSLIST_ENTRY)(a1 - 56));
}
