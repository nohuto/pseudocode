/*
 * XREFs of IPSecCheckInboundContextTransportVerified
 * Callers:
 *     IPSecDoesReceivePacketNeedTransportClassification
 *     IpSecTlPacketsInProcessing
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecCheckInboundContextTransportVerified(_DWORD *a1)
{
  unsigned int v1; // edx

  v1 = 0;
  if ( a1 )
  {
    return (*a1 & 0x10) != 0;
  }
  return v1;
}
