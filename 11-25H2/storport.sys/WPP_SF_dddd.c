/*
 * XREFs of WPP_SF_dddd
 * Callers:
 *     StorPortDeviceBusy
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall WPP_SF_dddd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_9421f46af58431e573987b12f13e52f0_Traceguids);
}
