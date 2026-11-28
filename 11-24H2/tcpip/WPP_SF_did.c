/*
 * XREFs of WPP_SF_did @ 0x1401B3448
 * Callers:
 *     HandleMessageSendFailure @ 0x1401B26A0 (HandleMessageSendFailure.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF_did(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_a0978d4c45233579fdbe772de3b242a5_Traceguids);
}
