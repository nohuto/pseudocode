/*
 * XREFs of WfpOptionalInitializeEndpoint
 * Callers:
 *     InetInspectDisconnect
 *     InetInspectRemoteDisconnect
 *     TcpEnqueueTcbSend
 *     TcpTcbFastDatagram
 * Callees:
 *     InitializeEndpointContextFromParentContext
 */

__int64 __fastcall WfpOptionalInitializeEndpoint(__int64 a1)
{
  unsigned int v1; // edx

  v1 = 0;
  if ( (*(_DWORD *)(a1 + 48) & 0x200) == 0 )
  {
    return (unsigned int)InitializeEndpointContextFromParentContext(a1);
  }
  return v1;
}
