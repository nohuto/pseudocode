/*
 * XREFs of InetInspectReceiveControlMessage
 * Callers:
 *     TcpMatchControlReceive
 *     UdpReceiveControlMessages
 * Callees:
 *     __security_check_cookie
 *     IppInspectSkipNetworkLayerHeaders
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 *     WfpInspectReceiveControlShimV4
 *     WfpInspectReceiveControlShimV6
 */

__int64 __fastcall InetInspectReceiveControlMessage(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        int a4,
        __int16 a5,
        __int16 a6,
        __int64 a7)
{
  __int64 v11; // r9
  unsigned int v12; // esi
  unsigned __int8 v13; // bl
  unsigned int v14; // r13d
  __int64 v15; // rcx
  unsigned int v16; // eax
  __int64 v18; // [rsp+28h] [rbp-B0h]
  __int64 v19; // [rsp+30h] [rbp-A8h]
  __int64 v20; // [rsp+38h] [rbp-A0h]
  ULONG v21; // [rsp+80h] [rbp-58h] BYREF
  GUID v22; // [rsp+88h] [rbp-50h] BYREF

  v21 = 0;
  v11 = *(_QWORD *)(a7 + 8);
  v12 = 1;
  v13 = *(_BYTE *)(a7 + 17);
  if ( ((v13 >> 3) & ((*(_DWORD *)(v11 + 136) & 0x2000000) != 0)) != 0 )
  {
    *(_DWORD *)(v11 + 140) = -1071513340;
    v12 = 0;
    goto LABEL_8;
  }
  NetioRetreatNetBuffer(*(_NET_BUFFER **)(v11 + 8), *(_DWORD *)(a7 + 48), 0);
  IppInspectSkipNetworkLayerHeaders(
    a3 != 2 ? 0x29 : 0,
    *(_NET_BUFFER **)(*(_QWORD *)(a7 + 8) + 8LL),
    1u,
    0,
    0LL,
    0LL,
    0LL,
    &v21);
  v14 = v21;
  NetioRetreatNetBuffer(*(_NET_BUFFER **)(*(_QWORD *)(a7 + 8) + 8LL), v21, 0);
  v15 = *(_QWORD *)(a7 + 8);
  v21 = v14 + 8;
  NetioAdvanceNetBuffer(*(_NET_BUFFER **)(v15 + 8), v14 + 8);
  if ( a3 == 2 )
  {
    v16 = WfpInspectReceiveControlShimV4(
            a4,
            a5,
            a6,
            *(_QWORD *)(a7 + 32),
            *(char **)(a7 + 24),
            *(unsigned int **)(a7 + 168),
            *(_QWORD *)(a7 + 56),
            *(_DWORD *)(a7 + 64),
            *(_BYTE *)(a7 + 160),
            *(_BYTE *)(a7 + 161),
            *(_QWORD *)(a7 + 8),
            v14,
            8u,
            *(_BYTE *)(a7 + 16) & 1,
            0,
            a2);
  }
  else
  {
    if ( a3 != 23 )
    {
      goto LABEL_5;
    }
    v16 = WfpInspectReceiveControlShimV6(
            a4,
            a5,
            a6,
            *(_QWORD *)(a7 + 32),
            *(char **)(a7 + 24),
            *(_QWORD *)(a7 + 168),
            *(int ***)(a7 + 56),
            *(_DWORD *)(a7 + 64),
            *(_BYTE *)(a7 + 160),
            *(_BYTE *)(a7 + 161),
            *(_QWORD *)(a7 + 8),
            v14,
            8u,
            *(_BYTE *)(a7 + 16) & 1,
            0,
            a2);
  }
  v12 = v16;
LABEL_5:
  NetioRetreatNetBuffer(*(_NET_BUFFER **)(*(_QWORD *)(a7 + 8) + 8LL), v21, 0);
  NetioAdvanceNetBuffer(*(_NET_BUFFER **)(*(_QWORD *)(a7 + 8) + 8LL), *(_DWORD *)(a7 + 48));
  if ( (v12 & 0xFFFFFFFD) == 0 )
  {
    *(_BYTE *)(a7 + 17) = v13;
    if ( !v12 )
    {
      *(_DWORD *)(*(_QWORD *)(a7 + 8) + 140LL) = -1071513340;
    }
  }
LABEL_8:
  if ( dword_140229424 && (unk_1402338AC & 8) != 0 )
  {
    LODWORD(v20) = 0;
    LODWORD(v19) = v12;
    LODWORD(v18) = 7;
    *(_QWORD *)v22.Data4 = 0LL;
    *(_QWORD *)&v22.Data1 = a1;
    McTemplateK0ppqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &INET_INSPECT, &v22, a1, a2, v18, v19, v20);
  }
  return v12;
}
