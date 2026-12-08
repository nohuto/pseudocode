/*
 * XREFs of InetInspectQueryQoSFlowHandle
 * Callers:
 *     TcpBeginTcbSend
 *     TcpEnumerateConnections
 *     TcpEnumerateConnections_scrap
 *     TcpGetTcbConnectionObject
 *     TcpTcbHeaderSend
 *     TcpTcbKeepAliveSend
 *     UdpEnumerateEndpoints
 *     UdpEnumerateEndpoints_scrap
 * Callees:
 *     EQoSReferenceQoSFlow
 *     RtlAcquireReadLockAtDpcLevel
 */

__int64 __fastcall InetInspectQueryQoSFlowHandle(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rsi
  __int64 *v4; // rbx
  __int64 v5; // rbx

  v1 = 0LL;
  if ( a1 )
  {
    v2 = a1 + 632;
    if ( *(_QWORD *)(a1 + 656) )
    {
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 632));
      v4 = *(__int64 **)(v2 + 24);
      if ( v4 && (*(_DWORD *)(v2 + 16) & 0x20) == 0 )
      {
        if ( v4[1] )
        {
          v4 += 2;
        }
        v5 = *v4;
        if ( (int)EQoSReferenceQoSFlow(v5) < 0 )
        {
          v5 = 0LL;
        }
        v1 = v5;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 8));
    }
  }
  return v1;
}
