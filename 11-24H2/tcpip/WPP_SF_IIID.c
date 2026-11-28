/*
 * XREFs of WPP_SF_IIID @ 0x14017A6A8
 * Callers:
 *     IppFillPathBandwidthInformation @ 0x1400EE940 (IppFillPathBandwidthInformation.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF_IIID(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_05fb77f7a8793808696559bc6b83984c_Traceguids);
}
