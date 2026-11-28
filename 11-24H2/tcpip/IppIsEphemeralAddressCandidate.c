/*
 * XREFs of IppIsEphemeralAddressCandidate @ 0x1400975D0
 * Callers:
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     UdpSendMessages @ 0x140023AB0 (UdpSendMessages.c)
 *     IpNlpReferenceLocalAddress @ 0x14004F7D0 (IpNlpReferenceLocalAddress.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x140097468 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 *     IppGetInterfaceIndexFromSocketOption @ 0x140097534 (IppGetInterfaceIndexFromSocketOption.c)
 *     InetValidateLocalAddressAf @ 0x1400E9E70 (InetValidateLocalAddressAf.c)
 *     IpNlpValidateLocalAddress @ 0x1400EE290 (IpNlpValidateLocalAddress.c)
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
