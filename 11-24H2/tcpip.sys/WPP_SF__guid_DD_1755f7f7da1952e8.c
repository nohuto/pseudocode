/*
 * XREFs of WPP_SF__guid_DD
 * Callers:
 *     FseProcessIncomingMessages
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 WPP_SF__guid_DD(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4, ...)
{
  int v5[6]; // [rsp+60h] [rbp-18h] BYREF
  va_list va; // [rsp+A0h] [rbp+28h] BYREF

  va_start(va, a4);
  v5[0] = 1024;
  return pfnWppTraceMessage(
           a1,
           43LL,
           &WPP_a0978d4c45233579fdbe772de3b242a5_Traceguids,
           a2,
           a4,
           16LL,
           (__int64 *)va,
           4LL,
           v5,
           4LL,
           0LL);
}
