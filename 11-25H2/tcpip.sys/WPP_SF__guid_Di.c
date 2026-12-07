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
           &WPP_0fbb46d42c273bba0905a63ed3ef25b1_Traceguids);
}
