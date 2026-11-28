/*
 * XREFs of WPP_SF_qdddd @ 0x1400E7344
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x140055D10 (WfpProcessOutTransportStackIndication.c)
 *     IPsecCacheTLShimEpoch @ 0x1400E7220 (IPsecCacheTLShimEpoch.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF_qdddd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_27de31a63de930bf00478fc55fa2912f_Traceguids);
}
