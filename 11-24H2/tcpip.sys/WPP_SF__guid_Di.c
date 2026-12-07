/*
 * XREFs of WPP_SF__guid_Di
 * Callers:
 *     FseProcessIncomingMessage
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall WPP_SF__guid_Di(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_a0978d4c45233579fdbe772de3b242a5_Traceguids);
}
