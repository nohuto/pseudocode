/*
 * XREFs of IpNlpReferenceLocalAddress @ 0x14004F7D0
 * Callers:
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x140022FC0 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetReferenceLocalAddressAf @ 0x14004E9CC (InetReferenceLocalAddressAf.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x14004F744 (InetFindAndReferenceLocalAddressAf.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x140080490 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1400815C0 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpGetConnectionObject @ 0x140093240 (TcpGetConnectionObject.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1400492E0 (IppFindInterfaceByIndex.c)
 *     RoReferenceEx @ 0x14004F644 (RoReferenceEx.c)
 *     IppGetCompartment @ 0x14004F960 (IppGetCompartment.c)
 *     IppFindLocalAddress @ 0x140050C60 (IppFindLocalAddress.c)
 *     IppDereferenceCompartment @ 0x14008F1A0 (IppDereferenceCompartment.c)
 *     IppIsEphemeralAddressCandidate @ 0x1400975D0 (IppIsEphemeralAddressCandidate.c)
 *     IppFindOrCreateLocalEphemeralAddress @ 0x140133CE0 (IppFindOrCreateLocalEphemeralAddress.c)
 */

__int64 __fastcall IpNlpReferenceLocalAddress(_QWORD *a1)
{
  __int64 v1; // rax
  _QWORD *v3; // rdi
  __int64 Compartment; // rax
  __int64 v5; // rbp
  __int64 v6; // xmm1_8
  __int64 v7; // rsi
  __int64 v9; // r8
  __int64 v10; // r14
  _QWORD *InterfaceByIndex; // rax
  void *v12; // r15
  __int128 v13; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+30h] [rbp-28h]
  __int64 LocalAddress; // [rsp+60h] [rbp+8h] BYREF

  v1 = a1[3];
  v3 = (_QWORD *)*a1;
  if ( v1 )
  {
    v9 = *(_QWORD *)(v1 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v9
                                      + (unsigned int)(*(_DWORD *)(v9 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v9 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedAdd64((volatile signed __int64 *)(v9 + 24), 2uLL);
    _InterlockedAdd((volatile signed __int32 *)(*v3 + 72LL * *(unsigned __int16 *)(v3[5] + 4LL) + 556), 2u);
    return 0LL;
  }
  else
  {
    Compartment = IppGetCompartment(*v3, a1 + 1);
    v5 = Compartment;
    if ( Compartment )
    {
      v6 = a1[5];
      v13 = *(_OWORD *)(a1 + 3);
      v14 = v6;
      LocalAddress = IppFindLocalAddress(Compartment, &v13);
      v7 = LocalAddress;
      if ( !LocalAddress )
      {
        v10 = v14;
        if ( (unsigned __int8)IppIsEphemeralAddressCandidate(*(_QWORD *)(v5 + 40), v14) )
        {
          InterfaceByIndex = IppFindInterfaceByIndex(v5, *(_DWORD *)(v5 + 28));
          v12 = InterfaceByIndex;
          if ( InterfaceByIndex )
          {
            IppFindOrCreateLocalEphemeralAddress(v10, InterfaceByIndex, &LocalAddress);
            IppDereferenceInterface(v12);
            v7 = LocalAddress;
          }
        }
      }
      IppDereferenceCompartment((PVOID)v5);
      if ( v7 )
      {
        if ( RoReferenceEx((volatile signed __int32 *)(*v3 + 556LL + 72LL * *(unsigned __int16 *)(v3[5] + 4LL))) )
        {
          a1[3] = v7;
          return 0LL;
        }
        IppDereferenceLocalAddress(v7);
      }
    }
    return 3221226021LL;
  }
}
