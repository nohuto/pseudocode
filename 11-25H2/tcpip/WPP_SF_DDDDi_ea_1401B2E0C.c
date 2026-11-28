/*
 * XREFs of WPP_SF_DDDDi @ 0x1401B2E0C
 * Callers:
 *     FseProcessPortReserveRequest @ 0x1400BFEE0 (FseProcessPortReserveRequest.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF_DDDDi(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_0fbb46d42c273bba0905a63ed3ef25b1_Traceguids);
}
