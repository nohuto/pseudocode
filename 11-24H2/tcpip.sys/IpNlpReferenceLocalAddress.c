/*
 * XREFs of IpNlpReferenceLocalAddress
 * Callers:
 *     InetFindAndReferenceLocalAddressAf
 *     InetReferenceLocalAddressAf
 *     InetResolveSockAddrToLocalAddressAndAf
 *     TcpBindEndpointRequestInspectComplete
 *     TcpGetConnectionObject
 *     UdpBindEndpointRequestInspectComplete
 * Callees:
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppFindInterfaceByIndex
 *     IppFindLocalAddress
 *     IppFindOrCreateLocalEphemeralAddress
 *     IppGetCompartment
 *     IppIsEphemeralAddressCandidate
 *     RoReferenceEx
 */

__int64 __fastcall IpNlpReferenceLocalAddress(__int64 a1)
{
  __int64 v1; // rax
  __int64 *v3; // rdi
  _QWORD *Compartment; // rax
  __int64 v5; // rbp
  int *v6; // xmm1_8
  PVOID *v7; // rsi
  __int64 v9; // r8
  IN_ADDR *v10; // r14
  volatile signed __int64 *InterfaceByIndex; // rax
  volatile signed __int64 *v12; // r15
  __int128 v13; // [rsp+20h] [rbp-38h] BYREF
  IN_ADDR *v14; // [rsp+30h] [rbp-28h]
  PVOID *LocalAddress; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  v3 = *(__int64 **)a1;
  if ( v1 )
  {
    v9 = *(_QWORD *)(v1 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v9
                                      + (unsigned int)(*(_DWORD *)(v9 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v9 + 20)))),
            2uLL) & 1) != 0 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v9 + 24), 2uLL);
    }
    _InterlockedAdd((volatile signed __int32 *)(*v3 + 72LL * *(unsigned __int16 *)(v3[5] + 4) + 556), 2u);
    return 0LL;
  }
  else
  {
    Compartment = IppGetCompartment(*v3, a1 + 8);
    v5 = (__int64)Compartment;
    if ( Compartment )
    {
      v6 = *(int **)(a1 + 40);
      v13 = *(_OWORD *)(a1 + 24);
      v14 = (IN_ADDR *)v6;
      LocalAddress = IppFindLocalAddress((__int64)Compartment, (__int64 *)&v13);
      v7 = LocalAddress;
      if ( !LocalAddress )
      {
        v10 = v14;
        if ( IppIsEphemeralAddressCandidate(*(int **)(v5 + 40), (int *)v14) )
        {
          InterfaceByIndex = IppFindInterfaceByIndex(v5, *(_DWORD *)(v5 + 28));
          v12 = InterfaceByIndex;
          if ( InterfaceByIndex )
          {
            IppFindOrCreateLocalEphemeralAddress(v10, InterfaceByIndex, &LocalAddress);
            IppDereferenceInterface((PVOID)v12);
            v7 = LocalAddress;
          }
        }
      }
      IppDereferenceCompartment((PVOID)v5);
      if ( v7 )
      {
        if ( RoReferenceEx((volatile signed __int32 *)(*v3 + 556 + 72LL * *(unsigned __int16 *)(v3[5] + 4))) )
        {
          *(_QWORD *)(a1 + 24) = v7;
          return 0LL;
        }
        IppDereferenceLocalAddress((__int64)v7);
      }
    }
    return 3221226021LL;
  }
}
