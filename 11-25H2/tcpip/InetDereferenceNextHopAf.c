/*
 * XREFs of InetDereferenceNextHopAf @ 0x140021E20
 * Callers:
 *     UdpSetDestinationEndpoint @ 0x14001FF50 (UdpSetDestinationEndpoint.c)
 *     TcpOptionsForSynSend @ 0x140020A00 (TcpOptionsForSynSend.c)
 *     TcpComputeMssOption @ 0x140020CF0 (TcpComputeMssOption.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x14002BB70 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpLimitedTransmitTcbSend @ 0x140032C70 (TcpLimitedTransmitTcbSend.c)
 *     TcpSetSockOptTcb @ 0x1400343B0 (TcpSetSockOptTcb.c)
 *     TcpGetSockOptTcb @ 0x140035760 (TcpGetSockOptTcb.c)
 *     RawSendMessagesOnPathCreation @ 0x14004BEB8 (RawSendMessagesOnPathCreation.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x140064CB0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     UdpGetSockOptEndpoint @ 0x14007EA18 (UdpGetSockOptEndpoint.c)
 *     TcpGetTcbConnectionObject @ 0x140093DA0 (TcpGetTcbConnectionObject.c)
 *     TcpTcbHeaderSend @ 0x1400AA228 (TcpTcbHeaderSend.c)
 *     TcpTcbKeepAliveSend @ 0x1400ABA5C (TcpTcbKeepAliveSend.c)
 *     TcpFastRetransmitTcbSend @ 0x1400ACB5C (TcpFastRetransmitTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1400AD488 (TcpContinueSpuriousRtoDetection.c)
 *     TcpSackRetransmitTcbSend @ 0x1400AD9B0 (TcpSackRetransmitTcbSend.c)
 *     TcpPtoTimeout @ 0x1400B5ABC (TcpPtoTimeout.c)
 *     TcpTryToEnterBHMode @ 0x1400E62E0 (TcpTryToEnterBHMode.c)
 *     ExitBHMode @ 0x140120DD0 (ExitBHMode.c)
 *     RawGetSockOptEndpoint @ 0x140121338 (RawGetSockOptEndpoint.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x14014E3B0 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x140014A90 (IppDereferenceSubInterface.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall InetDereferenceNextHopAf(__int64 a1, volatile signed __int64 *a2)
{
  __int64 (__fastcall *v3)(PVOID); // rax
  signed __int64 v4; // rdx
  void *v5; // rbx

  v3 = *(__int64 (__fastcall **)(PVOID))(*(_QWORD *)(a1 + 48) + 128LL);
  if ( v3 == IpNlpDereferenceNextHop )
  {
    if ( *(_DWORD *)a2 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)a2);
    }
    else if ( *(_DWORD *)a2 == 1701736521 )
    {
      v4 = _InterlockedExchangeAdd64(a2 + 12, 0xFFFFFFFFFFFFFFFEuLL) - 2;
      if ( v4 < 0 )
        __fastfail(0xEu);
      if ( (v4 & 0xFFFFFFFFFFFFFFFEuLL) == 0 && (v4 & 1) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a2 + 1) + 316LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)a2 + 1) + 344LL) + 88LL));
      }
      if ( !v4 )
      {
        v5 = (void *)*((_QWORD *)a2 + 2);
        ExFreePoolWithTag((PVOID)a2, 0);
        if ( v5 )
          IppDereferenceSubInterface(v5);
      }
    }
  }
  else
  {
    v3((PVOID)a2);
  }
}
