/*
 * XREFs of WPP_SF_ddI @ 0x14018AE0C
 * Callers:
 *     IPSecLogWfpValue @ 0x140267F90 (IPSecLogWfpValue.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF_ddI(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, const char *))pfnWppTraceMessage)(a1, 43LL, "$");
}
