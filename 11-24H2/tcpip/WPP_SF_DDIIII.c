/*
 * XREFs of WPP_SF_DDIIII @ 0x140154810
 * Callers:
 *     TcpMppEvaluateFootprint @ 0x14015349C (TcpMppEvaluateFootprint.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF_DDIIII(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_4313c04422673c7b417a57f28dd5cf1b_Traceguids);
}
