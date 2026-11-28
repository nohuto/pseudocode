/*
 * XREFs of WPP_SF_qD @ 0x140135050
 * Callers:
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     TcpBeginTcbSend @ 0x1400312E0 (TcpBeginTcbSend.c)
 *     IpSecEspInitInbound @ 0x14005E700 (IpSecEspInitInbound.c)
 *     NetioInterfaceChangeCallBack @ 0x14006BC30 (NetioInterfaceChangeCallBack.c)
 *     NetioAddressChangeCallBack @ 0x14006BFA0 (NetioAddressChangeCallBack.c)
 *     PtClientReleasePortRange @ 0x1400833F0 (PtClientReleasePortRange.c)
 *     TcpTcbHeaderSend @ 0x1400A9E68 (TcpTcbHeaderSend.c)
 *     TcpInjectReceive @ 0x1400B0010 (TcpInjectReceive.c)
 *     TcpProcessFastDatagramBatch @ 0x1400B0750 (TcpProcessFastDatagramBatch.c)
 *     TcpBwNotifyReceive @ 0x1400B1920 (TcpBwNotifyReceive.c)
 *     TcpBwUpdateCwndEstimate @ 0x1400B26B0 (TcpBwUpdateCwndEstimate.c)
 *     TcpDequeueTcbSend @ 0x1400B28B0 (TcpDequeueTcbSend.c)
 *     EQoSpCounterSetCallback @ 0x14013A8D0 (EQoSpCounterSetCallback.c)
 *     EQoSpProcessPolicyChange @ 0x140141D44 (EQoSpProcessPolicyChange.c)
 *     IpSecAhInitInbound @ 0x14018B820 (IpSecAhInitInbound.c)
 *     FseRemoveMessageContextFromPartitionQueueCommon @ 0x1401B0428 (FseRemoveMessageContextFromPartitionQueueCommon.c)
 *     IPSecStartLifeTimeTimerSa @ 0x1402666F4 (IPSecStartLifeTimeTimerSa.c)
 *     IPSecTranslateUserModeFlags @ 0x140266A4C (IPSecTranslateUserModeFlags.c)
 *     IPSecUnplumbHw @ 0x14026E800 (IPSecUnplumbHw.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 WPP_SF_qD(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           (__int64 *)va,
           8LL,
           va1,
           4LL,
           0LL);
}
