/*
 * XREFs of InetInspectReceiveControlMessage @ 0x14005F7F0
 * Callers:
 *     UdpReceiveControlMessages @ 0x14005FFD0 (UdpReceiveControlMessages.c)
 *     TcpMatchControlReceive @ 0x140096854 (TcpMatchControlReceive.c)
 * Callees:
 *     WfpInspectReceiveControlShimV4 @ 0x140016690 (WfpInspectReceiveControlShimV4.c)
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x14005F280 (NetioAdvanceNetBuffer.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x14005FAF0 (IppInspectSkipNetworkLayerHeaders.c)
 *     WfpInspectReceiveControlShimV6 @ 0x14006A2AC (WfpInspectReceiveControlShimV6.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x14007B3F0 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall InetInspectReceiveControlMessage(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        int a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        __int64 a7)
{
  __int64 v11; // r9
  unsigned int v12; // esi
  unsigned __int8 v13; // bl
  __int64 v14; // r8
  unsigned int v15; // r13d
  __int64 v16; // rcx
  unsigned int v17; // eax
  ULONG v19; // [rsp+80h] [rbp-58h] BYREF
  _QWORD v20[2]; // [rsp+88h] [rbp-50h] BYREF

  v19 = 0;
  v11 = *(_QWORD *)(a7 + 8);
  v12 = 1;
  v13 = *(_BYTE *)(a7 + 17);
  if ( ((v13 >> 3) & ((*(_DWORD *)(v11 + 136) & 0x2000000) != 0)) != 0 )
  {
    *(_DWORD *)(v11 + 140) = -1071513340;
    v12 = 0;
    goto LABEL_8;
  }
  NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v11 + 8), *(_DWORD *)(a7 + 48), 0);
  LOBYTE(v14) = 1;
  IppInspectSkipNetworkLayerHeaders(
    a3 != 2 ? 0x29 : 0,
    *(_QWORD *)(*(_QWORD *)(a7 + 8) + 8LL),
    v14,
    0LL,
    0LL,
    0LL,
    0LL,
    &v19);
  v15 = v19;
  NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(a7 + 8) + 8LL), v19, 0);
  v16 = *(_QWORD *)(a7 + 8);
  v19 = v15 + 8;
  NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(v16 + 8), v15 + 8);
  if ( a3 == 2 )
  {
    v17 = WfpInspectReceiveControlShimV4(
            a4,
            a5,
            a6,
            *(_QWORD *)(a7 + 32),
            *(unsigned int **)(a7 + 24),
            *(unsigned int **)(a7 + 168),
            *(_QWORD *)(a7 + 56),
            *(_DWORD *)(a7 + 64),
            *(_BYTE *)(a7 + 160),
            *(_BYTE *)(a7 + 161),
            *(_QWORD *)(a7 + 8),
            v15,
            8u,
            *(_BYTE *)(a7 + 16) & 1,
            0,
            a2);
  }
  else
  {
    if ( a3 != 23 )
      goto LABEL_5;
    v17 = WfpInspectReceiveControlShimV6(
            a4,
            a5,
            a6,
            *(_QWORD *)(a7 + 32),
            *(_QWORD *)(a7 + 24),
            *(_QWORD *)(a7 + 168),
            *(_QWORD *)(a7 + 56),
            *(_DWORD *)(a7 + 64),
            *(_BYTE *)(a7 + 160),
            *(_BYTE *)(a7 + 161),
            *(_QWORD *)(a7 + 8),
            v15,
            8,
            *(_BYTE *)(a7 + 16) & 1,
            0,
            a2);
  }
  v12 = v17;
LABEL_5:
  NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(a7 + 8) + 8LL), v19, 0);
  NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(a7 + 8) + 8LL), *(_DWORD *)(a7 + 48));
  if ( (v12 & 0xFFFFFFFD) == 0 )
  {
    *(_BYTE *)(a7 + 17) = v13;
    if ( !v12 )
      *(_DWORD *)(*(_QWORD *)(a7 + 8) + 140LL) = -1071513340;
  }
LABEL_8:
  if ( dword_140229424 && (byte_1402339CC & 8) != 0 )
  {
    v20[1] = 0LL;
    v20[0] = a1;
    McTemplateK0ppqqq_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &INET_INSPECT, v20, a1, a2, 7, v12, 0);
  }
  return v12;
}
