/*
 * XREFs of TcpRetransmitTimeout @ 0x1400B7120
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1400B6A80 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     TcpAbortTcbDelivery @ 0x14002DC60 (TcpAbortTcbDelivery.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x140079608 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x14007AAB0 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D990 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400B54EC (McTemplateK0pq_EtwWriteTransfer.c)
 *     TcpPtoTimeout @ 0x1400B56FC (TcpPtoTimeout.c)
 *     TcpCanRetransmitTcbSend @ 0x1400B75E0 (TcpCanRetransmitTcbSend.c)
 *     TcpRtoTimeout @ 0x1400B7620 (TcpRtoTimeout.c)
 *     TcpProbeTcbSend @ 0x1400B815C (TcpProbeTcbSend.c)
 *     InetTraceBasicDataCore @ 0x1400B81D0 (InetTraceBasicDataCore.c)
 *     TcpRackTimeout @ 0x1400B8520 (TcpRackTimeout.c)
 *     TcpExitBHModeDuetoTimeout @ 0x140120A0C (TcpExitBHModeDuetoTimeout.c)
 *     TcpNotifyRetransmitTimeout @ 0x140155130 (TcpNotifyRetransmitTimeout.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

char __fastcall TcpRetransmitTimeout(PKSPIN_LOCK SpinLock)
{
  __int16 v2; // cx
  __int16 v3; // ax
  int v4; // eax
  _QWORD *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  _QWORD *v9; // rcx
  KSPIN_LOCK v10; // rax
  KSPIN_LOCK v11; // rcx
  ADDRESS_FAMILY v12; // di
  char v13; // r15
  ADDRESS_FAMILY v14; // r14
  char *v15; // rax
  __int64 v16; // rsi
  int v17; // edi
  UCHAR v18; // al
  __int64 v19; // rdx
  int v20; // r10d
  KSPIN_LOCK v21; // rcx
  int v22; // r10d
  ADDRESS_FAMILY v23; // r14
  char v24; // r15
  ADDRESS_FAMILY v25; // di
  __int64 v26; // rcx
  __int64 v27; // r10
  ADDRESS_FAMILY v28; // r14
  char v29; // r15
  ADDRESS_FAMILY v30; // di
  char *v31; // rax
  __int64 v32; // rsi
  int v33; // edi
  UCHAR v34; // al
  __int64 v35; // rdx
  char *v36; // rax
  __int64 v37; // rsi
  int v38; // edi
  UCHAR v39; // al
  __int64 v40; // rdx
  int v41; // [rsp+20h] [rbp-78h]
  __int64 v42; // [rsp+30h] [rbp-68h]
  __int16 v43; // [rsp+38h] [rbp-60h]
  __int16 v44; // [rsp+40h] [rbp-58h]
  GUID v45; // [rsp+60h] [rbp-38h] BYREF

  if ( (*((_DWORD *)SpinLock + 31) & 0x20) != 0 )
  {
    if ( !*((_BYTE *)SpinLock + 752) || (unsigned __int8)((__int64 (*)(void))TcpCanRetransmitTcbSend)() )
    {
      TcpProbeTcbSend();
      return 1;
    }
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(v26 + 804) < 0) && (byte_1402339C1 & 0x20) != 0 )
    {
      v27 = *(_QWORD *)(v26 + 24);
      if ( (*(_DWORD *)(v26 + 120) & 8) != 0 )
      {
        v28 = 23;
        v29 = 1;
        v30 = 23;
      }
      else
      {
        v30 = *(_WORD *)(v27 + 24);
        v29 = 0;
        v28 = v30;
      }
      v31 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(v27 + 24),
              (*(_DWORD *)(v26 + 120) & 8) != 0,
              1,
              *(const IN_ADDR **)(*(_QWORD *)(v26 + 32) + 16LL),
              *(_DWORD *)(*(_QWORD *)(v26 + 32) + 8LL),
              *(_WORD *)(v26 + 118));
      *(_QWORD *)&v45.Data1 = SpinLock;
      *(_QWORD *)v45.Data4 = 0LL;
      v32 = (__int64)v31;
      v33 = SOCKADDR_SIZE(v30);
      InetFormatLocalSockAddrAtDispatchLevel(
        SpinLock[3],
        v29,
        *(_QWORD *)SpinLock[4],
        *((unsigned __int16 *)SpinLock + 58));
      v34 = SOCKADDR_SIZE(v28);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCP_DISCONNECT_TCB_ZERO_WINDOW_TIMEOUT_V1,
        (__int64)&v45,
        v34,
        v35,
        v33,
        v32,
        0,
        0,
        0,
        (char)SpinLock,
        0);
    }
    goto LABEL_35;
  }
  if ( *((_DWORD *)SpinLock + 28) == 6 )
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_1402339C1 & 0x20) != 0 )
    {
      v20 = *((_DWORD *)SpinLock + 30);
      v21 = SpinLock[3];
      v22 = v20 & 8;
      if ( v22 )
      {
        v23 = 23;
        v24 = 1;
        v25 = 23;
      }
      else
      {
        v25 = *(_WORD *)(v21 + 24);
        v24 = 0;
        v23 = v25;
      }
      v36 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(v21 + 24),
              v22 != 0,
              1,
              *(const IN_ADDR **)(SpinLock[4] + 16),
              *(_DWORD *)(SpinLock[4] + 8),
              *((_WORD *)SpinLock + 59));
      *(_QWORD *)&v45.Data1 = SpinLock;
      *(_QWORD *)v45.Data4 = 0LL;
      v37 = (__int64)v36;
      v38 = SOCKADDR_SIZE(v25);
      InetFormatLocalSockAddrAtDispatchLevel(
        SpinLock[3],
        v24,
        *(_QWORD *)SpinLock[4],
        *((unsigned __int16 *)SpinLock + 58));
      v39 = SOCKADDR_SIZE(v23);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCP_DISCONNECT_TCB_FINWAIT2_TIMEOUT_V1,
        (__int64)&v45,
        v39,
        v40,
        v38,
        v37,
        0,
        0,
        0,
        (char)SpinLock,
        0);
    }
    goto LABEL_35;
  }
  v2 = *((_WORD *)SpinLock + 64);
  v3 = v2 & 0x60;
  if ( (v2 & 0x60) == 0 )
  {
    if ( (*((_BYTE *)SpinLock + 797) & 8) != 0 && (v2 & 0x80u) != 0 && !*((_BYTE *)SpinLock + 752) )
    {
      if ( (SpinLock[97] & 2) != 0 )
        ++*(_DWORD *)(*(_QWORD *)(SpinLock[116] + 16) + 136LL);
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && byte_1402339C2 < 0 )
      {
        *(_QWORD *)v45.Data4 = 0LL;
        *(_QWORD *)&v45.Data1 = SpinLock;
        McTemplateK0pq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TAIL_LOSS_PROBE_EVENT, &v45, SpinLock, 3);
      }
    }
    if ( (*((_DWORD *)SpinLock + 31) & 0x200) != 0 && *((_BYTE *)SpinLock + 181) > 2u )
      TcpExitBHModeDuetoTimeout(SpinLock);
    if ( (unsigned __int8)TcpCanRetransmitTcbSend(SpinLock) )
    {
      v4 = *((_DWORD *)SpinLock + 28);
      if ( v4 == 2 )
      {
        if ( !qword_1402335C0 )
        {
LABEL_11:
          TcpRtoTimeout(SpinLock);
          return 1;
        }
        v5 = (_QWORD *)SpinLock[4];
        v44 = *((_WORD *)SpinLock + 59);
        v43 = *((_WORD *)SpinLock + 58);
        v42 = v5[2];
        v6 = **(_QWORD **)(*v5 + 16LL);
        v7 = 1552LL;
      }
      else
      {
        if ( !qword_1402335C0 || v4 != 4 )
          goto LABEL_11;
        v9 = (_QWORD *)SpinLock[4];
        v44 = *((_WORD *)SpinLock + 59);
        v43 = *((_WORD *)SpinLock + 58);
        v42 = v9[2];
        v6 = **(_QWORD **)(*v9 + 16LL);
        v7 = 1550LL;
      }
      LOWORD(v41) = *((_WORD *)SpinLock + 409);
      InetTraceBasicDataCore(&TcpInetTransport, v7, SpinLock[106], 0LL, v41, v6, v42, v43, v44);
      goto LABEL_11;
    }
LABEL_34:
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_1402339C1 & 0x20) != 0 )
    {
      v11 = SpinLock[3];
      if ( (SpinLock[15] & 8) != 0 )
      {
        v14 = 23;
        v13 = 1;
        v12 = 23;
      }
      else
      {
        v12 = *(_WORD *)(v11 + 24);
        v13 = 0;
        v14 = v12;
      }
      v15 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(v11 + 24),
              (SpinLock[15] & 8) != 0,
              1,
              *(const IN_ADDR **)(SpinLock[4] + 16),
              *(_DWORD *)(SpinLock[4] + 8),
              *((_WORD *)SpinLock + 59));
      *(_QWORD *)v45.Data4 = 0LL;
      v16 = (__int64)v15;
      *(_QWORD *)&v45.Data1 = SpinLock;
      v17 = SOCKADDR_SIZE(v12);
      InetFormatLocalSockAddrAtDispatchLevel(
        SpinLock[3],
        v13,
        *(_QWORD *)SpinLock[4],
        *((unsigned __int16 *)SpinLock + 58));
      v18 = SOCKADDR_SIZE(v14);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCP_DISCONNECT_TCB_RTO_TIMEOUT_V1,
        (__int64)&v45,
        v18,
        v19,
        v17,
        v16,
        0,
        0,
        0,
        (char)SpinLock,
        0);
    }
LABEL_35:
    v10 = SpinLock[3];
    *((_DWORD *)SpinLock + 30) |= 0x200u;
    if ( *(_BYTE *)(v10 + 197) || SpinLock[5] )
      TcpNotifyRetransmitTimeout(SpinLock);
    TcpAbortTcbDelivery(SpinLock, -1073741643);
    return 0;
  }
  if ( v3 != 32 )
  {
    if ( v3 == 64 )
    {
      TcpRackTimeout(SpinLock);
      return 1;
    }
    goto LABEL_34;
  }
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && byte_1402339C2 < 0 )
  {
    *(_QWORD *)&v45.Data1 = SpinLock;
    *(_QWORD *)v45.Data4 = 0LL;
    McTemplateK0pq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TAIL_LOSS_PROBE_EVENT, &v45, SpinLock, 2);
  }
  TcpPtoTimeout((int *)SpinLock);
  return 1;
}
