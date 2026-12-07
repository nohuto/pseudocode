/*
 * XREFs of WPP_SF_qqP
 * Callers:
 *     FseWskOpSendCommon
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall WPP_SF_qqP(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_088921ce39d93cff3233e9e0998f669e_Traceguids);
}
