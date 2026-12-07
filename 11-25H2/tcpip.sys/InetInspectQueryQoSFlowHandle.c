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
  __int64 v4; // rdx
  __int64 *v5; // rbx
  __int64 v6; // rbx

  v1 = 0LL;
  if ( a1 )
  {
    v2 = a1 + 632;
    if ( *(_QWORD *)(a1 + 656) )
    {
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 632));
      v5 = *(__int64 **)(v2 + 24);
      if ( v5 && (*(_DWORD *)(v2 + 16) & 0x20) == 0 )
      {
        if ( v5[1] )
        {
          v5 += 2;
        }
        v6 = *v5;
        if ( (int)EQoSReferenceQoSFlow(v6, v4) < 0 )
        {
          v6 = 0LL;
        }
        v1 = v6;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 8));
    }
  }
  return v1;
}
