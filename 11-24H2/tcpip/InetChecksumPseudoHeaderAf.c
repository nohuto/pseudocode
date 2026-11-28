/*
 * XREFs of InetChecksumPseudoHeaderAf @ 0x1400206E0
 * Callers:
 *     UdpSendMessages @ 0x140023AB0 (UdpSendMessages.c)
 *     UdpSendMessagesOnPath @ 0x140024B00 (UdpSendMessagesOnPath.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1400A9350 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E29DC (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     IpNlpChecksumDatagram @ 0x140020740 (IpNlpChecksumDatagram.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetChecksumPseudoHeaderAf(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(_QWORD *); // rax
  _QWORD v7[4]; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+40h] [rbp-18h]
  int v9; // [rsp+44h] [rbp-14h]
  __int64 v10; // [rsp+48h] [rbp-10h]

  v7[0] = *(_QWORD *)(a1 + 40);
  v4 = *(_QWORD *)(a1 + 48);
  v10 = 0LL;
  v7[2] = a2;
  v7[3] = a3;
  v8 = a4;
  v7[1] = 0LL;
  v9 = 0;
  v5 = *(__int64 (__fastcall **)(_QWORD *))(v4 + 8);
  if ( (char *)v5 == (char *)IpNlpChecksumDatagram )
    return IpNlpChecksumDatagram(v7);
  else
    return v5(v7);
}
