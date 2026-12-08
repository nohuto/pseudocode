/*
 * XREFs of IpSecOutboundPktTunnelProcessingCommon
 * Callers:
 *     IppInspectLocalPacketsOut
 *     IppLoopbackEnqueue
 *     IpSecFwPacketsProcessing
 *     IPSecProcessAsyncPendComplete
 *     IPsecProcessOutboundFragList
 * Callees:
 *     __security_check_cookie
 *     IppGetMaxBatchSize
 *     IPSecCleanupOutboundPacketState
 *     IPSecDeRefSa
 *     IPSecFireDiagEvent
 *     IpSecGetSecurityContext
 *     IPSecNlSendTunnelDatagram
 *     IPSecRefOffloadParams
 */

__int64 __fastcall IpSecOutboundPktTunnelProcessingCommon(int a1, int a2, NET_BUFFER_LIST *a3, int a4)
{
  int v8; // esi
  __int64 SecurityContext; // rax
  _NET_BUFFER *FirstNetBuffer; // rcx
  __int64 v11; // rbx
  ULONG v12; // edx
  __int128 v13; // xmm1
  __int128 v14; // xmm1
  _BYTE *DataBuffer; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  _BYTE *v18; // r14
  __int64 v20; // [rsp+30h] [rbp-79h]
  volatile signed __int32 *v21; // [rsp+50h] [rbp-59h] BYREF
  _OWORD v22[4]; // [rsp+60h] [rbp-49h] BYREF
  _OWORD Storage[2]; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v24; // [rsp+C0h] [rbp+17h]

  memset(Storage, 0, sizeof(Storage));
  v24 = 0LL;
  v8 = 0;
  SecurityContext = IpSecGetSecurityContext((__int64)a3);
  FirstNetBuffer = a3->FirstNetBuffer;
  v11 = SecurityContext;
  v12 = 20;
  v13 = *(_OWORD *)(SecurityContext + 24);
  v22[0] = *(_OWORD *)(SecurityContext + 8);
  v22[1] = v13;
  v14 = *(_OWORD *)(SecurityContext + 56);
  v22[2] = *(_OWORD *)(SecurityContext + 40);
  v22[3] = v14;
  if ( a1 )
  {
    v12 = 40;
  }
  DataBuffer = NdisGetDataBuffer(FirstNetBuffer, v12, Storage, 4u, 0);
  v17 = *(_QWORD *)(v11 + 616);
  v18 = DataBuffer;
  v21 = (volatile signed __int32 *)v17;
  if ( !v17 )
  {
    return 1LL;
  }
  if ( (*(_DWORD *)v11 & 0x4000000) != 0 && *(_QWORD *)(v11 + 624) == *(_QWORD *)(v17 + 336) )
  {
    IPSecFireDiagEvent((int *)v22, 0LL, 0LL, 1, 0, -1073741811, (__int64)a3);
    return 1LL;
  }
  else
  {
    IPSecRefOffloadParams(v16, (volatile signed __int32 *)v17);
    if ( a4 && (*(_DWORD *)v11 & 0x8000000) != 0 && (unsigned int)IppGetMaxBatchSize() )
    {
      v8 = 1;
    }
    IPSecCleanupOutboundPacketState((__int64)a3);
    if ( a4 )
    {
      a3->NetBufferListInfo[4] = 0LL;
    }
    if ( v18 )
    {
      IPSecNlSendTunnelDatagram((__int64)gIPSecNPIClientInfo, (__int64)a3, (__int64)v21, v22, v18, a1, v20, a2, v8);
    }
    IPSecDeRefSa(14LL, &v21);
    return 3LL;
  }
}
