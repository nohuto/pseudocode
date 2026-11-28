/*
 * XREFs of InetReferenceNextHopAf @ 0x1400AC460
 * Callers:
 *     UdpSendMessages @ 0x140023AB0 (UdpSendMessages.c)
 *     TcpLimitedTransmitTcbSend @ 0x140032C70 (TcpLimitedTransmitTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1400AA228 (TcpTcbHeaderSend.c)
 *     TcpTcbKeepAliveSend @ 0x1400ABA5C (TcpTcbKeepAliveSend.c)
 *     TcpFastRetransmitTcbSend @ 0x1400ACB5C (TcpFastRetransmitTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1400AD488 (TcpContinueSpuriousRtoDetection.c)
 *     TcpSackRetransmitTcbSend @ 0x1400AD9B0 (TcpSackRetransmitTcbSend.c)
 *     TcpPtoTimeout @ 0x1400B5ABC (TcpPtoTimeout.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

signed __int64 __fastcall InetReferenceNextHopAf(__int64 a1, unsigned int *a2)
{
  signed __int64 (__fastcall *v2)(unsigned int *); // rax
  signed __int64 result; // rax
  __int64 v4; // r8

  v2 = *(signed __int64 (__fastcall **)(unsigned int *))(*(_QWORD *)(a1 + 48) + 120LL);
  if ( v2 != IpNlpReferenceNextHop )
    return v2(a2);
  result = *a2;
  if ( (_DWORD)result == 1634496585 )
  {
    v4 = *((_QWORD *)a2 + 4);
    result = _InterlockedExchangeAdd64(
               (volatile signed __int64 *)(*(_QWORD *)v4
                                         + (unsigned int)(*(_DWORD *)(v4 + 16)
                                                        * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v4 + 20)))),
               2uLL);
    if ( (result & 1) != 0 )
      _InterlockedAdd64((volatile signed __int64 *)(v4 + 24), 2uLL);
  }
  else if ( (_DWORD)result == 1701736521 )
  {
    result = _InterlockedExchangeAdd64((volatile signed __int64 *)a2 + 12, 2uLL) + 2;
    if ( result - 2 < 1 )
      __fastfail(0xEu);
    if ( (result & 0xFFFFFFFFFFFFFFFEuLL) == 2 && (result & 1) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a2 + 1) + 316LL));
      result = *((_QWORD *)a2 + 1);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(result + 344) + 88LL));
    }
  }
  return result;
}
