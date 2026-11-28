/*
 * XREFs of WPP_SF_dddd @ 0x14018EB10
 * Callers:
 *     IsTrafficMatchV4 @ 0x1402770D4 (IsTrafficMatchV4.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF_dddd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_32b6d53443bd3f89d005668999825889_Traceguids);
}
