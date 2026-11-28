/*
 * XREFs of WfpOptionalInitializeEndpoint @ 0x14003424C
 * Callers:
 *     TcpTcbFastDatagram @ 0x14002A4E0 (TcpTcbFastDatagram.c)
 *     TcpEnqueueTcbSend @ 0x140033130 (TcpEnqueueTcbSend.c)
 *     InetInspectDisconnect @ 0x1400340C8 (InetInspectDisconnect.c)
 *     InetInspectRemoteDisconnect @ 0x14003418C (InetInspectRemoteDisconnect.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x14004D124 (InitializeEndpointContextFromParentContext.c)
 */

__int64 __fastcall WfpOptionalInitializeEndpoint(__int64 a1)
{
  unsigned int v1; // edx

  v1 = 0;
  if ( (*(_DWORD *)(a1 + 48) & 0x200) == 0 )
    return (unsigned int)InitializeEndpointContextFromParentContext(a1);
  return v1;
}
