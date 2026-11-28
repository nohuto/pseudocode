/*
 * XREFs of WPP_SF_qDDDDDDD @ 0x140134AF4
 * Callers:
 *     TcpBwUpdateEre @ 0x1400B2090 (TcpBwUpdateEre.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF_qDDDDDDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids);
}
