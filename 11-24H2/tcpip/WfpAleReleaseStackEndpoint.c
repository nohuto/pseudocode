/*
 * XREFs of WfpAleReleaseStackEndpoint @ 0x140063DD0
 * Callers:
 *     WfpReinjectTunnelPacketTL @ 0x140140048 (WfpReinjectTunnelPacketTL.c)
 *     WfpAleEnumEndpoints @ 0x140163228 (WfpAleEnumEndpoints.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1401656B0 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     TcpDereferenceListener @ 0x1400626F0 (TcpDereferenceListener.c)
 *     RawDereferenceEndpoint @ 0x140064F68 (RawDereferenceEndpoint.c)
 *     UdpDereferenceEndpoint @ 0x140083360 (UdpDereferenceEndpoint.c)
 */

__int64 __fastcall WfpAleReleaseStackEndpoint(__int64 a1, int a2)
{
  __int64 result; // rax

  if ( a1 != -1 )
  {
    switch ( a2 )
    {
      case 2:
        return TcpDereferenceListener(a1);
      case 3:
        return TcpDereferenceTcb(a1);
      case 4:
        return UdpDereferenceEndpoint(a1);
      case 5:
        return RawDereferenceEndpoint(a1);
    }
  }
  return result;
}
