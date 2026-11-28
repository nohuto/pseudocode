/*
 * XREFs of WPP_SF__IPV6__IPV6_DD_IPV6_d @ 0x14017A5B4
 * Callers:
 *     IppRefreshForwardPathUnderLock @ 0x140179C7C (IppRefreshForwardPathUnderLock.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF__IPV6__IPV6_DD_IPV6_d(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_05fb77f7a8793808696559bc6b83984c_Traceguids);
}
