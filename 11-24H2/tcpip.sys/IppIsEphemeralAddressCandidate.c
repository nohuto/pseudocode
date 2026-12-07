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
