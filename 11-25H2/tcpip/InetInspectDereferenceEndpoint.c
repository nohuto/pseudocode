/*
 * XREFs of InetInspectDereferenceEndpoint @ 0x140082A90
 * Callers:
 *     AleReleseDeactivateNotifyContext @ 0x14008AC90 (AleReleseDeactivateNotifyContext.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     TcpDereferenceListener @ 0x140062770 (TcpDereferenceListener.c)
 *     RawDereferenceEndpoint @ 0x140064FA8 (RawDereferenceEndpoint.c)
 *     UdpDereferenceEndpoint @ 0x1400833A0 (UdpDereferenceEndpoint.c)
 */

__int64 __fastcall InetInspectDereferenceEndpoint(volatile signed __int32 *a1, int a2)
{
  __int64 result; // rax

  switch ( a2 )
  {
    case 2:
      return TcpDereferenceListener((__int64)a1);
    case 3:
      return TcpDereferenceTcb((__int64)a1);
    case 4:
      return UdpDereferenceEndpoint(a1);
    case 5:
      return RawDereferenceEndpoint(a1);
  }
  return result;
}
