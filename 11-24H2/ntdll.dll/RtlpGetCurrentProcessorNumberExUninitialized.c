/*
 * XREFs of RtlpGetCurrentProcessorNumberExUninitialized
 * Callers:
 *     RtlGetCurrentProcessorNumberEx
 * Callees:
 *     RtlGetCurrentProcessorNumberEx
 *     RtlpGetCurrentProcessorNumberInitialize
 */

void RtlpGetCurrentProcessorNumberExUninitialized()
{
  PPROCESSOR_NUMBER v0; // rdx

  RtlpGetCurrentProcessorNumberInitialize();
  RtlGetCurrentProcessorNumberEx(v0);
}
