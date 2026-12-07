/*
 * XREFs of KiTpCompletionContextSize
 * Callers:
 *     KeMarkDynamicTracingHiberPhase
 *     KeSetTracepoint
 * Callees:
 *     RtlIcCompletionContextSize
 */

__int64 KiTpCompletionContextSize()
{
  return RtlIcCompletionContextSize();
}
