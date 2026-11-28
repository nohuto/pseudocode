/*
 * XREFs of IppDequeueForwardInjectedPacketsAtDpc @ 0x1400E3CF0
 * Callers:
 *     IppReceivePackets @ 0x14000C378 (IppReceivePackets.c)
 * Callees:
 *     IppFragmentPackets @ 0x1400059C0 (IppFragmentPackets.c)
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x140014A90 (IppDereferenceSubInterface.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     _IppDereferencePath @ 0x140025A90 (_IppDereferencePath.c)
 *     IppDereferenceCompartment @ 0x14008F560 (IppDereferenceCompartment.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

unsigned int __fastcall IppDequeueForwardInjectedPacketsAtDpc(unsigned int a1)
{
  __int64 v1; // rbx
  char *v2; // rdi
  char *v3; // rbx
  unsigned int result; // eax
  _QWORD *v5; // rbx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  __int64 v9; // rcx
  volatile signed __int64 *v10; // rcx

  v1 = 112LL * a1;
  v2 = (char *)ForwardInjectionPerProcessorState + v1 + 80;
  if ( *(_QWORD *)v2 )
  {
    IppFragmentPackets((__int64)&Ipv4Global, *(_QWORD **)v2);
    *(_QWORD *)v2 = 0LL;
    *((_QWORD *)v2 + 1) = v2;
  }
  v3 = (char *)ForwardInjectionPerProcessorState + v1 + 96;
  if ( *(_QWORD *)v3 )
  {
    IppFragmentPackets((__int64)&Ipv6Global, *(_QWORD **)v3);
    *(_QWORD *)v3 = 0LL;
    *((_QWORD *)v3 + 1) = v3;
  }
  result = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = (char *)ForwardInjectionPerProcessorState + 112 * result;
  if ( *(_BYTE *)v5 )
  {
    v6 = (void *)v5[5];
    if ( v6 )
      IppDereferenceCompartment(v6);
    v7 = (void *)v5[6];
    if ( v7 )
      IppDereferenceInterface(v7);
    v8 = (void *)v5[7];
    if ( v8 )
      IppDereferenceSubInterface(v8);
    v9 = v5[8];
    if ( v9 )
      IppDereferencePath(v9);
    v10 = (volatile signed __int64 *)v5[9];
    if ( v10 )
      IppDereferenceNeighbor(v10);
    return (unsigned int)memset(v5, 0, 0x50uLL);
  }
  return result;
}
