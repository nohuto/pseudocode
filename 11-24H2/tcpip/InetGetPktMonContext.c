/*
 * XREFs of InetGetPktMonContext @ 0x140067BD4
 * Callers:
 *     RawReceiveDatagrams @ 0x140009D60 (RawReceiveDatagrams.c)
 *     TcpLogPacketDiscard @ 0x1400276C4 (TcpLogPacketDiscard.c)
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     UdpLogPacketDiscard @ 0x140066F08 (UdpLogPacketDiscard.c)
 *     UdpBeginDelivery @ 0x140067030 (UdpBeginDelivery.c)
 *     RawLogPacketDiscard @ 0x14011E294 (RawLogPacketDiscard.c)
 * Callees:
 *     IppFindInterfaceByRequest @ 0x140068558 (IppFindInterfaceByRequest.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetGetPktMonContext(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 (__fastcall *v4)(); // rax
  __int64 InterfaceByRequest; // rax
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  __int128 v8; // [rsp+28h] [rbp-30h]
  __int64 v9; // [rsp+38h] [rbp-20h]
  __int64 v10; // [rsp+40h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 40);
  v8 = 0LL;
  v10 = 0LL;
  v7 = v2;
  v3 = *(_QWORD *)(a1 + 48);
  v9 = a2;
  v4 = *(__int64 (__fastcall **)())(v3 + 320);
  if ( v4 != IpNlpGetPktMonContext )
    return ((__int64 (__fastcall *)(__int64 *))v4)(&v7);
  InterfaceByRequest = IppFindInterfaceByRequest(&v7);
  return (InterfaceByRequest + 1024) & -(__int64)(InterfaceByRequest != 0);
}
