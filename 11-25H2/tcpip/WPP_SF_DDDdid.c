/*
 * XREFs of WPP_SF_DDDdid @ 0x1401AE038
 * Callers:
 *     PtClientReservePortRange @ 0x1400BEC10 (PtClientReservePortRange.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF_DDDdid(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_1a51be5053e631442a8616f24b579529_Traceguids);
}
