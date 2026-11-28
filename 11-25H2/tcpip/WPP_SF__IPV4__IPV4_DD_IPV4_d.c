/*
 * XREFs of WPP_SF__IPV4__IPV4_DD_IPV4_d @ 0x14017A50C
 * Callers:
 *     IppRefreshForwardPathUnderLock @ 0x140179C7C (IppRefreshForwardPathUnderLock.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF__IPV4__IPV4_DD_IPV4_d(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_05fb77f7a8793808696559bc6b83984c_Traceguids);
}
