/*
 * XREFs of WPP_SF_DDDDDD @ 0x1401544D0
 * Callers:
 *     TcpMppNppEvaluationWorkerRoutine @ 0x1401539C0 (TcpMppNppEvaluationWorkerRoutine.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF_DDDDDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_4313c04422673c7b417a57f28dd5cf1b_Traceguids);
}
