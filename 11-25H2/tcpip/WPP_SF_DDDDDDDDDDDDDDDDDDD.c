/*
 * XREFs of WPP_SF_DDDDDDDDDDDDDDDDDDD @ 0x14018F34C
 * Callers:
 *     IPSecTraceCapabilitiesV1 @ 0x14018F1C0 (IPSecTraceCapabilitiesV1.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF_DDDDDDDDDDDDDDDDDDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_612eec678d7931f599ff2dd44b2f21d9_Traceguids);
}
