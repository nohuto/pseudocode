/*
 * XREFs of InetInspectQueryQoSFlowHandle @ 0x14004E950
 * Callers:
 *     TcpBeginTcbSend @ 0x1400312E0 (TcpBeginTcbSend.c)
 *     TcpGetTcbConnectionObject @ 0x1400939E0 (TcpGetTcbConnectionObject.c)
 *     TcpTcbHeaderSend @ 0x1400A9E68 (TcpTcbHeaderSend.c)
 *     TcpTcbKeepAliveSend @ 0x1400AB69C (TcpTcbKeepAliveSend.c)
 *     TcpEnumerateConnections @ 0x1401373D0 (TcpEnumerateConnections.c)
 *     UdpEnumerateEndpoints @ 0x140138670 (UdpEnumerateEndpoints.c)
 *     TcpEnumerateConnections_scrap @ 0x140148960 (TcpEnumerateConnections_scrap.c)
 *     UdpEnumerateEndpoints_scrap @ 0x140156568 (UdpEnumerateEndpoints_scrap.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     EQoSReferenceQoSFlow @ 0x14004F36C (EQoSReferenceQoSFlow.c)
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
          v4 += 2;
        v5 = *v4;
        if ( (int)EQoSReferenceQoSFlow(v5) < 0 )
          v5 = 0LL;
        v1 = v5;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 8));
    }
  }
  return v1;
}
