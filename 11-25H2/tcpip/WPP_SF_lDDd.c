/*
 * XREFs of WPP_SF_lDDd @ 0x1401ABBA4
 * Callers:
 *     RssUpdateAdapter @ 0x140285A74 (RssUpdateAdapter.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF_lDDd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_4ff45306d73e32b9f53a24e26b80ed3b_Traceguids);
}
