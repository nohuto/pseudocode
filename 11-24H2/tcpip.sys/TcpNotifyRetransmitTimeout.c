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
  _QWORD *v3; // rax
  __int64 *v4; // rbp
  __int64 v5; // r8
  _QWORD *Pool2; // rax
  __int64 v7; // rbx
  char *v8; // r14

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL);
  v3 = *(_QWORD **)(a1 + 32);
  v4 = **(__int64 ***)(*v3 + 8LL);
  if ( RoReferenceEx((volatile signed __int32 *)(v2 + 808), *v3, *(_QWORD *)(v2 + 800)) )
  {
    if ( *(_BYTE *)(v5 + 40)
      && (Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, 'NpcT'), (v7 = (__int64)Pool2) != 0) )
    {
      v8 = (char *)(Pool2 + 3);
      Pool2[3] = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL);
      Pool2[4] = v4;
      InetReferenceCompartmentAf(*(_QWORD *)(a1 + 24), v4);
      ConvertAfAddressToSockaddr(
        *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL),
        **(unsigned int ***)(**(_QWORD **)(a1 + 32) + 16LL),
        (__int64)(v8 + 16));
      ConvertAfAddressToSockaddr(
        *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL),
        *(unsigned int **)(*(_QWORD *)(a1 + 32) + 16LL),
        (__int64)(v8 + 44));
      if ( _InterlockedIncrement64((volatile signed __int64 *)v2) <= 1 )
      {
        __fastfail(0xEu);
      }
      *(_QWORD *)(v7 + 16) = v8;
      *(_QWORD *)(v7 + 8) = TcpNotifyRetransmitTimeoutAtPassive;
      NetioInsertWorkQueue(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL) + 816LL, v7);
    }
    else
    {
      InetTransportDereferenceNsiClientContext(v2);
    }
  }
}
