/*
 * XREFs of IppFindInterfaceByRequest @ 0x140068558
 * Callers:
 *     TcpOptionsForSynSend @ 0x140020A00 (TcpOptionsForSynSend.c)
 *     TcpComputeMssOption @ 0x140020CF0 (TcpComputeMssOption.c)
 *     IpNlpSetInterfaceProperty @ 0x1400398E0 (IpNlpSetInterfaceProperty.c)
 *     InetGetPktMonContext @ 0x140067BD4 (InetGetPktMonContext.c)
 *     IpNlpQueryInterfaceProperty @ 0x140068600 (IpNlpQueryInterfaceProperty.c)
 *     InetQueryInterfacePropertyAf @ 0x14006880C (InetQueryInterfacePropertyAf.c)
 *     IpNlpGetPktMonContext @ 0x140068950 (IpNlpGetPktMonContext.c)
 *     IpNlpReferenceInterface @ 0x140069D70 (IpNlpReferenceInterface.c)
 *     IpNlpQueryInterface @ 0x1400EE530 (IpNlpQueryInterface.c)
 * Callees:
 *     IppFindInterfaceByIndex @ 0x1400492E0 (IppFindInterfaceByIndex.c)
 *     IppGetCompartment @ 0x14004F960 (IppGetCompartment.c)
 *     IppDereferenceCompartment @ 0x14008F1A0 (IppDereferenceCompartment.c)
 */

volatile signed __int64 *__fastcall IppFindInterfaceByRequest(__int64 a1)
{
  volatile signed __int64 *result; // rax
  volatile signed __int64 *v3; // rdi
  _QWORD *InterfaceByIndex; // rbx

  result = *(volatile signed __int64 **)(a1 + 24);
  if ( result )
  {
    if ( _InterlockedIncrement64(result + 19) <= 1 )
      __fastfail(0xEu);
  }
  else
  {
    result = IppGetCompartment(**(_QWORD **)a1, a1 + 8);
    v3 = result;
    if ( result )
    {
      InterfaceByIndex = IppFindInterfaceByIndex((__int64)result, *(_DWORD *)(a1 + 32));
      IppDereferenceCompartment((PVOID)v3);
      return InterfaceByIndex;
    }
  }
  return result;
}
