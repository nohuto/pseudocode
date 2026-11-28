/*
 * XREFs of WfpAleReleaseStackEndpoint @ 0x140063E10
 * Callers:
 *     WfpReinjectTunnelPacketTL @ 0x1401401D8 (WfpReinjectTunnelPacketTL.c)
 *     WfpAleEnumEndpoints @ 0x140163008 (WfpAleEnumEndpoints.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1401654A0 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     TcpDereferenceListener @ 0x140062770 (TcpDereferenceListener.c)
 *     RawDereferenceEndpoint @ 0x140064FA8 (RawDereferenceEndpoint.c)
 *     UdpDereferenceEndpoint @ 0x1400833A0 (UdpDereferenceEndpoint.c)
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
