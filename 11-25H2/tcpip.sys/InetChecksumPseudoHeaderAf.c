/*
 * XREFs of InetChecksumPseudoHeaderAf
 * Callers:
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndConnectTcbInspectConnectComplete
 *     UdpSendMessages
 *     UdpSendMessagesOnPath
 * Callees:
 *     _guard_dispatch_icall
 *     IpNlpChecksumDatagram
 */

__int64 __fastcall InetChecksumPseudoHeaderAf(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64); // rax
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
  v5 = *(__int64 (__fastcall **)(__int64))(v4 + 8);
  if ( v5 == IpNlpChecksumDatagram )
  {
    return IpNlpChecksumDatagram((__int64)v7);
  }
  else
  {
    return v5((__int64)v7);
  }
}
