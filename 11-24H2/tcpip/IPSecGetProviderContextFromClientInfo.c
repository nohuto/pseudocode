/*
 * XREFs of IPSecGetProviderContextFromClientInfo @ 0x140128A80
 * Callers:
 *     IPSecGetRefedProviderContext @ 0x14018EC50 (IPSecGetRefedProviderContext.c)
 *     IPSecNlSendTunnelDatagram @ 0x14026ACF4 (IPSecNlSendTunnelDatagram.c)
 *     IPSecNlSendTunnelIcmpError @ 0x14027F95C (IPSecNlSendTunnelIcmpError.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetProviderContextFromClientInfo(__int64 a1, int a2)
{
  if ( a2 )
    return *(_QWORD *)(a1 + 280);
  else
    return *(_QWORD *)(a1 + 264);
}
