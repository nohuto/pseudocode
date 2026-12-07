/*
 * XREFs of RtlpCaptureContext
 * Callers:
 *     PspGetSetContextInternal
 *     RtlRaiseNoncontinuableException
 * Callees:
 *     <none>
 */

void RtlpCaptureContext()
{
  JUMPOUT(0x1404FFC2ALL);
}
