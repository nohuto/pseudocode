/*
 * XREFs of IppIpsInjectPackets @ 0x140122678
 * Callers:
 *     IppCompleteIpsReceiveContext @ 0x14000CC30 (IppCompleteIpsReceiveContext.c)
 * Callees:
 *     IppReceivePackets @ 0x14000C378 (IppReceivePackets.c)
 *     IppFindAnySubInterfaceOnInterface @ 0x14000CB40 (IppFindAnySubInterfaceOnInterface.c)
 *     IppDereferenceSubInterface @ 0x140014A90 (IppDereferenceSubInterface.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1400492E0 (IppFindInterfaceByIndex.c)
 *     IppFindCompartmentById @ 0x1400507F0 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x14008F1A0 (IppDereferenceCompartment.c)
 *     IppIpsDropFailedClientChain @ 0x1400C2228 (IppIpsDropFailedClientChain.c)
 */

void __fastcall IppIpsInjectPackets(__int64 a1, _QWORD *a2, __int64 a3, int *a4, int a5, int a6, char a7)
{
  _QWORD *CompartmentById; // rax
  void *v11; // r14
  _QWORD *InterfaceByIndex; // rax
  void *v13; // rbx
  __int64 AnySubInterfaceOnInterface; // rax
  void *v15; // rsi

  CompartmentById = IppFindCompartmentById((__int64)a4, a5);
  v11 = CompartmentById;
  if ( CompartmentById )
  {
    InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a6);
    v13 = InterfaceByIndex;
    if ( InterfaceByIndex )
    {
      if ( (InterfaceByIndex[49] & 1) != 0 )
      {
        IppIpsDropFailedClientChain(a2, a3, a4 == &Ipv4Global, 0x3A9u, -536854186, 1, (__int64)InterfaceByIndex);
      }
      else
      {
        AnySubInterfaceOnInterface = IppFindAnySubInterfaceOnInterface((__int64)InterfaceByIndex);
        v15 = (void *)AnySubInterfaceOnInterface;
        if ( AnySubInterfaceOnInterface )
        {
          IppReceivePackets(AnySubInterfaceOnInterface, a2, 1, a7 != 0 ? 3 : 1);
          IppDereferenceSubInterface(v15);
        }
        else
        {
          IppIpsDropFailedClientChain(a2, a3, a4 == &Ipv4Global, 0x3A8u, -536854185, 1, (__int64)v13);
        }
      }
      IppDereferenceInterface(v13);
    }
    else
    {
      IppIpsDropFailedClientChain(a2, a3, a4 == &Ipv4Global, 0x3A7u, -536854187, 1, 0LL);
    }
    IppDereferenceCompartment(v11);
  }
  else
  {
    IppIpsDropFailedClientChain(a2, a3, a4 == &Ipv4Global, 0x3A6u, -536854188, 1, 0LL);
  }
}
