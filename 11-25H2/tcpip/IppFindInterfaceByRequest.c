/*
 * XREFs of IppFindInterfaceByRequest @ 0x140068598
 * Callers:
 *     TcpOptionsForSynSend @ 0x140020A00 (TcpOptionsForSynSend.c)
 *     TcpComputeMssOption @ 0x140020CF0 (TcpComputeMssOption.c)
 *     IpNlpSetInterfaceProperty @ 0x1400398E0 (IpNlpSetInterfaceProperty.c)
 *     InetGetPktMonContext @ 0x140067C14 (InetGetPktMonContext.c)
 *     IpNlpQueryInterfaceProperty @ 0x140068640 (IpNlpQueryInterfaceProperty.c)
 *     InetQueryInterfacePropertyAf @ 0x14006884C (InetQueryInterfacePropertyAf.c)
 *     IpNlpGetPktMonContext @ 0x140068990 (IpNlpGetPktMonContext.c)
 *     IpNlpReferenceInterface @ 0x140069DB0 (IpNlpReferenceInterface.c)
 *     IpNlpQueryInterface @ 0x1400EE430 (IpNlpQueryInterface.c)
 * Callees:
 *     IppFindInterfaceByIndex @ 0x140049380 (IppFindInterfaceByIndex.c)
 *     IppGetCompartment @ 0x14004FA00 (IppGetCompartment.c)
 *     IppDereferenceCompartment @ 0x14008F560 (IppDereferenceCompartment.c)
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
