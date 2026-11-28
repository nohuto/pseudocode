/*
 * XREFs of IPSecInboundTunnelAcceptAuthorizeCalloutClassify @ 0x140267E00
 * Callers:
 *     <none>
 * Callees:
 *     IpSecIsPacketTunnelRecvPass1 @ 0x14005C03C (IpSecIsPacketTunnelRecvPass1.c)
 *     IPSecIsPacketTunnelSendInjected @ 0x14005F29C (IPSecIsPacketTunnelSendInjected.c)
 */

__int64 __fastcall IPSecInboundTunnelAcceptAuthorizeCalloutClassify(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        _DWORD *a7)
{
  __int64 result; // rax

  result = (unsigned int)a7[6];
  if ( (result & 1) != 0 )
  {
    if ( a3
      && ((result = IpSecIsPacketTunnelRecvPass1(a3), (_BYTE)result)
       || (result = IPSecIsPacketTunnelSendInjected(a3), (_BYTE)result)) )
    {
      a7[6] &= ~1u;
      *a7 = 4098;
    }
    else
    {
      *a7 = 8198;
    }
  }
  return result;
}
