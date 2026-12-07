/*
 * XREFs of WPP_SF_DDDDi
 * Callers:
 *     FseProcessPortReserveRequest
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall WPP_SF_DDDDi(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_a0978d4c45233579fdbe772de3b242a5_Traceguids);
}
