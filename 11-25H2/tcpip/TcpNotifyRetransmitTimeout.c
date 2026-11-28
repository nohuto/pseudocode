/*
 * XREFs of TcpNotifyRetransmitTimeout @ 0x140154F10
 * Callers:
 *     TcpRetransmitTimeout @ 0x1400B74E0 (TcpRetransmitTimeout.c)
 * Callees:
 *     RoReferenceEx @ 0x14004F6E4 (RoReferenceEx.c)
 *     _InetReferenceCompartmentAf @ 0x1400886AC (_InetReferenceCompartmentAf.c)
 *     InetTransportDereferenceNsiClientContext @ 0x1401416E0 (InetTransportDereferenceNsiClientContext.c)
 *     ConvertAfAddressToSockaddr @ 0x140154EAC (ConvertAfAddressToSockaddr.c)
 */

void __fastcall TcpNotifyRetransmitTimeout(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rbp
  __int64 v4; // r8
  __int64 Pool2; // rax
  __int64 v6; // rbx
  __int64 v7; // r14

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL);
  v3 = **(_QWORD **)(**(_QWORD **)(a1 + 32) + 8LL);
  if ( RoReferenceEx((volatile signed __int32 *)(v2 + 808)) )
  {
    if ( *(_BYTE *)(v4 + 40) && (Pool2 = ExAllocatePool2(64LL, 96LL, 1315988308LL), (v6 = Pool2) != 0) )
    {
      v7 = Pool2 + 24;
      *(_QWORD *)(Pool2 + 24) = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL);
      *(_QWORD *)(Pool2 + 32) = v3;
      InetReferenceCompartmentAf(*(_QWORD *)(a1 + 24), v3);
      ConvertAfAddressToSockaddr(
        *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL),
        **(unsigned int ***)(**(_QWORD **)(a1 + 32) + 16LL),
        v7 + 16);
      ConvertAfAddressToSockaddr(
        *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL),
        *(unsigned int **)(*(_QWORD *)(a1 + 32) + 16LL),
        v7 + 44);
      if ( _InterlockedIncrement64((volatile signed __int64 *)v2) <= 1 )
        __fastfail(0xEu);
      *(_QWORD *)(v6 + 16) = v7;
      *(_QWORD *)(v6 + 8) = TcpNotifyRetransmitTimeoutAtPassive;
      NetioInsertWorkQueue(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL) + 816LL, v6);
    }
    else
    {
      InetTransportDereferenceNsiClientContext(v2);
    }
  }
}
