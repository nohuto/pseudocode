/*
 * XREFs of WPP_SF_qqP @ 0x1401B16FC
 * Callers:
 *     FseWskOpSendCommon @ 0x1401B1358 (FseWskOpSendCommon.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF_qqP(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_088921ce39d93cff3233e9e0998f669e_Traceguids);
}
