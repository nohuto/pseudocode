/*
 * XREFs of WPP_SF__guid_Di @ 0x1401B2F78
 * Callers:
 *     FseProcessIncomingMessage @ 0x1401B18F0 (FseProcessIncomingMessage.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF__guid_Di(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_0fbb46d42c273bba0905a63ed3ef25b1_Traceguids);
}
