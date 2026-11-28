/*
 * XREFs of InetReleasePktMonContext @ 0x140067C38
 * Callers:
 *     RawReceiveDatagrams @ 0x140009D60 (RawReceiveDatagrams.c)
 *     TcpLogPacketDiscard @ 0x1400276C4 (TcpLogPacketDiscard.c)
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     UdpLogPacketDiscard @ 0x140066F08 (UdpLogPacketDiscard.c)
 *     UdpBeginDelivery @ 0x140067030 (UdpBeginDelivery.c)
 *     RawLogPacketDiscard @ 0x14011E294 (RawLogPacketDiscard.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall InetReleasePktMonContext(__int64 a1, void *a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 (__fastcall *v4)(); // rax
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  __int128 v6; // [rsp+28h] [rbp-30h]
  void *v7; // [rsp+38h] [rbp-20h]
  __int64 v8; // [rsp+40h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 40);
  v8 = 0LL;
  v5 = v2;
  v3 = *(_QWORD *)(a1 + 48);
  v6 = 0LL;
  v7 = a2;
  v4 = *(__int64 (__fastcall **)())(v3 + 344);
  if ( v4 == IpNlpReleasePktMonContext )
    IppDereferenceInterface(a2);
  else
    ((void (__fastcall *)(__int64 *))v4)(&v5);
}
