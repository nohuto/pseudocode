/*
 * XREFs of WPP_SF_IIID
 * Callers:
 *     IppFillPathBandwidthInformation
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall WPP_SF_IIID(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_05fb77f7a8793808696559bc6b83984c_Traceguids);
}
