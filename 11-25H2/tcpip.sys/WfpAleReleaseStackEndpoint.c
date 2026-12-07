/*
 * XREFs of WfpAleReleaseStackEndpoint
 * Callers:
 *     WfpAleEnumEndpoints
 *     WfpAlepAuthorizeSendSecureCompletion
 *     WfpReinjectTunnelPacketTL
 * Callees:
 *     RawDereferenceEndpoint
 *     TcpDereferenceListener
 *     TcpDereferenceTcb
 *     UdpDereferenceEndpoint
 */

void __fastcall WfpAleReleaseStackEndpoint(__int64 a1, __int64 a2)
{
  if ( a1 != -1 )
  {
    switch ( (_DWORD)a2 )
    {
      case 2:
        TcpDereferenceListener(a1);
        break;
      case 3:
        TcpDereferenceTcb(a1, a2);
        break;
      case 4:
        UdpDereferenceEndpoint(a1);
        break;
      case 5:
        RawDereferenceEndpoint(a1);
        break;
    }
  }
}
