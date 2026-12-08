/*
 * XREFs of TcpNotifyRetransmitTimeout
 * Callers:
 *     TcpRetransmitTimeout
 * Callees:
 *     _InetReferenceCompartmentAf
 *     ConvertAfAddressToSockaddr
 *     InetTransportDereferenceNsiClientContext
 *     RoReferenceEx
 */

void __fastcall TcpNotifyRetransmitTimeout(__int64 a1)
{
  __int64 v2; // rsi
  __int64 *v3; // rbp
  __int64 v4; // r8
  _QWORD *Pool2; // rax
  __int64 v6; // rbx
  char *v7; // r14

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL);
  v3 = **(__int64 ***)(**(_QWORD **)(a1 + 32) + 8LL);
  if ( RoReferenceEx((volatile signed __int32 *)(v2 + 808)) )
  {
    if ( *(_BYTE *)(v4 + 40)
      && (Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, 'NpcT'), (v6 = (__int64)Pool2) != 0) )
    {
      v7 = (char *)(Pool2 + 3);
      Pool2[3] = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL);
      Pool2[4] = v3;
      InetReferenceCompartmentAf(*(_QWORD *)(a1 + 24), v3);
      ConvertAfAddressToSockaddr(
        *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL),
        **(unsigned int ***)(**(_QWORD **)(a1 + 32) + 16LL),
        (__int64)(v7 + 16));
      ConvertAfAddressToSockaddr(
        *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL),
        *(unsigned int **)(*(_QWORD *)(a1 + 32) + 16LL),
        (__int64)(v7 + 44));
      if ( _InterlockedIncrement64((volatile signed __int64 *)v2) <= 1 )
      {
        __fastfail(0xEu);
      }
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
