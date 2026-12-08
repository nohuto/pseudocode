/*
 * XREFs of IppIsEphemeralAddressCandidate
 * Callers:
 *     InetValidateLocalAddressAf
 *     IpNlpReferenceLocalAddress
 *     IpNlpValidateLocalAddress
 *     IppFindNextHopAtDpc
 *     IppFindOrCreateLocalEphemeralAddressUnderLock
 *     IppGetInterfaceIndexFromSocketOption
 *     UdpSendMessages
 * Callees:
 *     <none>
 */

bool __fastcall IppIsEphemeralAddressCandidate(int *a1, IN_ADDR *a2)
{
  bool result; // al
  ULONG S_addr; // eax

  result = 0;
  if ( a1 == &Ipv4Global && a2->S_un.S_un_b.s_b1 == 127 )
  {
    S_addr = a2->S_un.S_addr;
    if ( a2->S_un.S_addr != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2
      && S_addr != in4addr_loopback
      && S_addr != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1 )
    {
      return 1;
    }
  }
  return result;
}
