/*
 * XREFs of IpSecOutboundPktTunnelProcessingCommon @ 0x14027F334
 * Callers:
 *     IppInspectLocalPacketsOut @ 0x14001A540 (IppInspectLocalPacketsOut.c)
 *     IppLoopbackEnqueue @ 0x14001CED0 (IppLoopbackEnqueue.c)
 *     IpSecFwPacketsProcessing @ 0x14005BF80 (IpSecFwPacketsProcessing.c)
 *     IPsecProcessOutboundFragList @ 0x14005C054 (IPsecProcessOutboundFragList.c)
 *     IPSecProcessAsyncPendComplete @ 0x14027E980 (IPSecProcessAsyncPendComplete.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14005C100 (IpSecGetSecurityContext.c)
 *     IPSecFireDiagEvent @ 0x140117558 (IPSecFireDiagEvent.c)
 *     IppGetMaxBatchSize @ 0x140142174 (IppGetMaxBatchSize.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     IPSecNlSendTunnelDatagram @ 0x14026ACF4 (IPSecNlSendTunnelDatagram.c)
 *     IPSecCleanupOutboundPacketState @ 0x140273C38 (IPSecCleanupOutboundPacketState.c)
 *     IPSecRefOffloadParams @ 0x140274540 (IPSecRefOffloadParams.c)
 *     IPSecDeRefSa @ 0x1402745F0 (IPSecDeRefSa.c)
 */

__int64 __fastcall IpSecOutboundPktTunnelProcessingCommon(int a1, int a2, __int64 a3, int a4)
{
  int v8; // esi
  __int64 SecurityContext; // rax
  struct _NET_BUFFER *v10; // rcx
  __int64 v11; // rbx
  ULONG v12; // edx
  __int128 v13; // xmm1
  __int128 v14; // xmm1
  PVOID DataBuffer; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  PVOID v18; // r14
  __int64 v20; // [rsp+30h] [rbp-79h]
  volatile signed __int32 *v21; // [rsp+50h] [rbp-59h] BYREF
  _OWORD v22[4]; // [rsp+60h] [rbp-49h] BYREF
  _OWORD Storage[2]; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v24; // [rsp+C0h] [rbp+17h]

  memset(Storage, 0, sizeof(Storage));
  v24 = 0LL;
  v8 = 0;
  SecurityContext = IpSecGetSecurityContext(a3);
  v10 = *(struct _NET_BUFFER **)(a3 + 8);
  v11 = SecurityContext;
  v12 = 20;
  v13 = *(_OWORD *)(SecurityContext + 24);
  v22[0] = *(_OWORD *)(SecurityContext + 8);
  v22[1] = v13;
  v14 = *(_OWORD *)(SecurityContext + 56);
  v22[2] = *(_OWORD *)(SecurityContext + 40);
  v22[3] = v14;
  if ( a1 )
    v12 = 40;
  DataBuffer = NdisGetDataBuffer(v10, v12, Storage, 4u, 0);
  v17 = *(_QWORD *)(v11 + 616);
  v18 = DataBuffer;
  v21 = (volatile signed __int32 *)v17;
  if ( !v17 )
    return 1LL;
  if ( (*(_DWORD *)v11 & 0x4000000) != 0 && *(_QWORD *)(v11 + 624) == *(_QWORD *)(v17 + 336) )
  {
    IPSecFireDiagEvent((int *)v22, 0LL, 0LL, 1, 0, -1073741811, a3);
    return 1LL;
  }
  else
  {
    IPSecRefOffloadParams(v16, (volatile signed __int32 *)v17);
    if ( a4 && (*(_DWORD *)v11 & 0x8000000) != 0 && (unsigned int)IppGetMaxBatchSize() )
      v8 = 1;
    IPSecCleanupOutboundPacketState(a3);
    if ( a4 )
      *(_QWORD *)(a3 + 176) = 0LL;
    if ( v18 )
      IPSecNlSendTunnelDatagram((__int64)&gIPSecNPIClientInfo, a3, (__int64)v21, v22, (int)v18, a1, v20, a2, v8);
    IPSecDeRefSa(14LL, &v21);
    return 3LL;
  }
}
