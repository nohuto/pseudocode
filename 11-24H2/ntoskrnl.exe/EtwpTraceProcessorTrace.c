/*
 * XREFs of EtwpTraceProcessorTrace
 * Callers:
 *     EtwpLogContextSwapEvent
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 */

struct _KPRCB *__fastcall EtwpTraceProcessorTrace(__int64 a1, __int64 a2, __int64 a3, __int16 a4)
{
  struct _KPRCB *result; // rax

  result = KeGetCurrentPrcb();
  if ( result->IdleThread != KeGetCurrentThread() && (a4 & 0x1800) != 0 )
  {
    return (struct _KPRCB *)guard_dispatch_icall_no_overrides(**(_QWORD **)(a1 + 1080));
  }
  return result;
}
