/*
 * XREFs of WPP_SF_IdDDD @ 0x14018E7CC
 * Callers:
 *     IPSecUpdateSchedulerInfo @ 0x14018E494 (IPSecUpdateSchedulerInfo.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF_IdDDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_03f028927c12314eee4a30c1a9f238c9_Traceguids);
}
