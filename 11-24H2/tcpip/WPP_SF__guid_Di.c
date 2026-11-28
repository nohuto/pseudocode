/*
 * XREFs of WPP_SF__guid_Di @ 0x1401B3258
 * Callers:
 *     FseProcessIncomingMessage @ 0x1401B1B70 (FseProcessIncomingMessage.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF__guid_Di(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_a0978d4c45233579fdbe772de3b242a5_Traceguids);
}
