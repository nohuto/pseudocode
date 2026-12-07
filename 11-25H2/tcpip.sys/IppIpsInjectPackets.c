/*
 * XREFs of IppIpsInjectPackets
 * Callers:
 *     IppCompleteIpsReceiveContext
 * Callees:
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppDereferenceSubInterface
 *     IppFindAnySubInterfaceOnInterface
 *     IppFindCompartmentById
 *     IppFindInterfaceByIndex
 *     IppIpsDropFailedClientChain
 *     IppReceivePackets
 */

void __fastcall IppIpsInjectPackets(__int64 a1, _QWORD *a2, __int64 a3, int *a4, int a5, int a6, char a7)
{
  _QWORD *CompartmentById; // rax
  void *v11; // r14
  _QWORD *InterfaceByIndex; // rax
  void *v13; // rbx
  __int64 AnySubInterfaceOnInterface; // rax
  __int64 v15; // r8
  void *v16; // rsi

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
        IppIpsDropFailedClientChain(a2, a3, a4 == &Ipv4Global, 937, -536854186, 1, (__int64)InterfaceByIndex);
      }
      else
      {
        AnySubInterfaceOnInterface = IppFindAnySubInterfaceOnInterface((__int64)InterfaceByIndex);
        v16 = (void *)AnySubInterfaceOnInterface;
        if ( AnySubInterfaceOnInterface )
        {
          LOBYTE(v15) = 1;
          IppReceivePackets(AnySubInterfaceOnInterface, a2, v15, a7 != 0 ? 3 : 1);
          IppDereferenceSubInterface(v16);
        }
        else
        {
          IppIpsDropFailedClientChain(a2, a3, a4 == &Ipv4Global, 936, -536854185, 1, (__int64)v13);
        }
      }
      IppDereferenceInterface(v13);
    }
    else
    {
      IppIpsDropFailedClientChain(a2, a3, a4 == &Ipv4Global, 935, -536854187, 1, 0LL);
    }
    IppDereferenceCompartment(v11);
  }
  else
  {
    IppIpsDropFailedClientChain(a2, a3, a4 == &Ipv4Global, 934, -536854188, 1, 0LL);
  }
}
