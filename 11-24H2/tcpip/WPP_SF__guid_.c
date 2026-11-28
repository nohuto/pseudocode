/*
 * XREFs of WPP_SF__guid_ @ 0x1401AF0D0
 * Callers:
 *     FseWskAcceptEvent @ 0x1401AE600 (FseWskAcceptEvent.c)
 *     CleanupPartition @ 0x1401AFF10 (CleanupPartition.c)
 *     CloseSocketForPartition @ 0x1401AFFB8 (CloseSocketForPartition.c)
 *     FseCloseConnectionSocket @ 0x1401B09A4 (FseCloseConnectionSocket.c)
 *     FseWskOpCloseConnectionSocket @ 0x1401B0EA0 (FseWskOpCloseConnectionSocket.c)
 *     FseWskOpReceive @ 0x1401B1170 (FseWskOpReceive.c)
 *     FseProcessIncomingMessages @ 0x1401B1C98 (FseProcessIncomingMessages.c)
 *     SendInvalidVersionResponse @ 0x1401B3000 (SendInvalidVersionResponse.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF__guid_(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           16LL,
           0LL);
}
