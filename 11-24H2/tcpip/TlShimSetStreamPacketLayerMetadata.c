/*
 * XREFs of TlShimSetStreamPacketLayerMetadata @ 0x140059A90
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x1400584A0 (InetInspectReceiveTcpDatagram.c)
 *     WfpTlShimInspectStreamPacket @ 0x1401322D4 (WfpTlShimInspectStreamPacket.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x140017380 (WfpAleQueryOrInsertEndpointHandle.c)
 *     TlShimGetRemoteScopeIdForSend @ 0x140053210 (TlShimGetRemoteScopeIdForSend.c)
 */

void __fastcall TlShimSetStreamPacketLayerMetadata(__int16 a1, __int64 a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rbx
  __int64 v11; // rax
  signed __int64 inserted; // rax
  __int64 v13; // rcx
  signed __int64 v14; // rax
  int RemoteScopeIdForSend; // eax

  v6 = a6;
  if ( a2 && *(_DWORD *)(a2 + 680) == 1 )
    *(_DWORD *)(a6 + 4) |= 0x80000u;
  if ( a2 )
  {
    a6 = 0LL;
    if ( !KfdAleAcquireFlowHandleForFlow(a2, 0LL, &a6) )
    {
      v11 = a6;
      *(_DWORD *)v6 |= 2u;
      *(_QWORD *)(v6 + 32) = v11;
      KfdAleReleaseFlowHandleForFlow(a2);
    }
  }
  if ( a3 )
  {
    *(_DWORD *)v6 |= 4u;
    *(_DWORD *)(v6 + 40) = *(_DWORD *)(a3 + 48) - a4;
  }
  *(_DWORD *)v6 |= 0x400u;
  *(_DWORD *)(v6 + 44) = a4;
  if ( a2 )
  {
    inserted = WfpAleQueryOrInsertEndpointHandle(a2);
    if ( inserted )
    {
      *(_DWORD *)v6 |= 0x8000u;
      *(_QWORD *)(v6 + 112) = inserted;
      v13 = *(_QWORD *)(a2 + 544);
      if ( v13 )
      {
        v14 = WfpAleQueryOrInsertEndpointHandle(v13);
        if ( v14 )
        {
          *(_DWORD *)v6 |= 0x4000000u;
          *(_QWORD *)(v6 + 192) = v14;
        }
      }
    }
  }
  if ( a5 )
  {
    RemoteScopeIdForSend = TlShimGetRemoteScopeIdForSend(a1, a5);
    if ( RemoteScopeIdForSend )
    {
      *(_DWORD *)v6 |= 0x20000u;
      *(_DWORD *)(v6 + 120) = RemoteScopeIdForSend;
    }
  }
}
