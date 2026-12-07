/*
 * XREFs of RtlGetUnloadEventTraceEx
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PRTL_UNLOAD_EVENT_TRACE RtlGetUnloadEventTraceEx(PULONG *ElementSize, PULONG *ElementCount, PVOID *EventTrace)
{
  PRTL_UNLOAD_EVENT_TRACE result; // rax

  *ElementSize = (PULONG)&RtlpUnloadEventTraceExSize;
  *ElementCount = (PULONG)&RtlpUnloadEventTraceExNumber;
  result = (PRTL_UNLOAD_EVENT_TRACE)&RtlpUnloadEventTraceEx;
  *EventTrace = &RtlpUnloadEventTraceEx;
  return result;
}
