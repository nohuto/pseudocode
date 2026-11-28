/*
 * XREFs of IppIsEphemeralAddressCandidate @ 0x140097990
 * Callers:
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     UdpSendMessages @ 0x140023AB0 (UdpSendMessages.c)
 *     IpNlpReferenceLocalAddress @ 0x14004F870 (IpNlpReferenceLocalAddress.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x140097828 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 *     IppGetInterfaceIndexFromSocketOption @ 0x1400978F4 (IppGetInterfaceIndexFromSocketOption.c)
 *     InetValidateLocalAddressAf @ 0x1400E9BB0 (InetValidateLocalAddressAf.c)
 *     IpNlpValidateLocalAddress @ 0x1400EE190 (IpNlpValidateLocalAddress.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppIsEphemeralAddressCandidate(int *a1, int *a2)
{
  bool result; // al
  int v3; // eax

  result = 0;
  if ( a1 == &Ipv4Global && *(_BYTE *)a2 == 127 )
  {
    v3 = *a2;
    if ( *a2 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2
      && v3 != in4addr_loopback
      && v3 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1 )
    {
      return 1;
    }
  }
  return result;
}
