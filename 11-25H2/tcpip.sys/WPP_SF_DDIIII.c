/*
 * XREFs of WPP_SF_DDIIII
 * Callers:
 *     TcpMppEvaluateFootprint
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall WPP_SF_DDIIII(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_4313c04422673c7b417a57f28dd5cf1b_Traceguids);
}
