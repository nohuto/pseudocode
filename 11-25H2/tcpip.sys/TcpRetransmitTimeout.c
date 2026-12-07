/*
 * XREFs of TcpRetransmitTimeout
 * Callers:
 *     TcpProcessExpiredTcbTimers
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     InetTraceBasicDataCore
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpAbortTcbDelivery
 *     TcpCanRetransmitTcbSend
 *     TcpExitBHModeDuetoTimeout
 *     TcpNotifyRetransmitTimeout
 *     TcpProbeTcbSend
 *     TcpPtoTimeout
 *     TcpRackTimeout
 *     TcpRtoTimeout
 */

char __fastcall TcpRetransmitTimeout(PKSPIN_LOCK SpinLock)
{
  __int16 v2; // cx
  __int16 v3; // ax
  int v4; // eax
  KSPIN_LOCK v6; // rax
  KSPIN_LOCK v7; // rcx
  ADDRESS_FAMILY v8; // di
  char v9; // r15
  ADDRESS_FAMILY v10; // r14
  SOCKADDR_IN6_LH *v11; // rax
  __int64 v12; // rsi
  int v13; // edi
  UCHAR v14; // al
  __int64 v15; // rdx
  int v16; // r10d
  KSPIN_LOCK v17; // rcx
  int v18; // r10d
  ADDRESS_FAMILY v19; // r14
  char v20; // r15
  ADDRESS_FAMILY v21; // di
  KSPIN_LOCK v22; // r10
  ADDRESS_FAMILY v23; // r14
  char v24; // r15
  ADDRESS_FAMILY v25; // di
  SOCKADDR_IN6_LH *v26; // rax
  __int64 v27; // rsi
  int v28; // edi
  UCHAR v29; // al
  __int64 v30; // rdx
  SOCKADDR_IN6_LH *v31; // rax
  __int64 v32; // rsi
  int v33; // edi
  UCHAR v34; // al
  __int64 v35; // rdx
  GUID v36; // [rsp+60h] [rbp-38h] BYREF

  if ( (*((_DWORD *)SpinLock + 31) & 0x20) != 0 )
  {
    if ( !*((_BYTE *)SpinLock + 752) || TcpCanRetransmitTcbSend((__int64)SpinLock) )
    {
      TcpProbeTcbSend((__int64)SpinLock);
      return 1;
    }
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402338A1 & 0x20) != 0 )
    {
      v22 = SpinLock[3];
      if ( (SpinLock[15] & 8) != 0 )
      {
        v23 = 23;
        v24 = 1;
        v25 = 23;
      }
      else
      {
        v25 = *(_WORD *)(v22 + 24);
        v24 = 0;
        v23 = v25;
      }
      v26 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(v22 + 24),
              (SpinLock[15] & 8) != 0,
              1,
              *(const IN_ADDR **)(SpinLock[4] + 16),
              *(SCOPE_ID *)(SpinLock[4] + 8),
              *((_WORD *)SpinLock + 59));
      *(_QWORD *)&v36.Data1 = SpinLock;
      *(_QWORD *)v36.Data4 = 0LL;
      v27 = (__int64)v26;
      v28 = SOCKADDR_SIZE(v25);
      InetFormatLocalSockAddrAtDispatchLevel(SpinLock[3], v24, *(_QWORD *)SpinLock[4], *((_WORD *)SpinLock + 58));
      v29 = SOCKADDR_SIZE(v23);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DISCONNECT_TCB_ZERO_WINDOW_TIMEOUT_V1,
        &v36,
        v29,
        v30,
        v28,
        v27,
        0,
        0,
        0,
        (char)SpinLock,
        0);
    }
    goto LABEL_34;
  }
  if ( *((_DWORD *)SpinLock + 28) == 6 )
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402338A1 & 0x20) != 0 )
    {
      v16 = *((_DWORD *)SpinLock + 30);
      v17 = SpinLock[3];
      v18 = v16 & 8;
      if ( v18 )
      {
        v19 = 23;
        v20 = 1;
        v21 = 23;
      }
      else
      {
        v21 = *(_WORD *)(v17 + 24);
        v20 = 0;
        v19 = v21;
      }
      v31 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(v17 + 24),
              v18 != 0,
              1,
              *(const IN_ADDR **)(SpinLock[4] + 16),
              *(SCOPE_ID *)(SpinLock[4] + 8),
              *((_WORD *)SpinLock + 59));
      *(_QWORD *)&v36.Data1 = SpinLock;
      *(_QWORD *)v36.Data4 = 0LL;
      v32 = (__int64)v31;
      v33 = SOCKADDR_SIZE(v21);
      InetFormatLocalSockAddrAtDispatchLevel(SpinLock[3], v20, *(_QWORD *)SpinLock[4], *((_WORD *)SpinLock + 58));
      v34 = SOCKADDR_SIZE(v19);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DISCONNECT_TCB_FINWAIT2_TIMEOUT_V1,
        &v36,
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
    goto LABEL_34;
  }
  v2 = *((_WORD *)SpinLock + 64);
  v3 = v2 & 0x60;
  if ( (v2 & 0x60) == 0 )
  {
    if ( (*((_BYTE *)SpinLock + 797) & 8) != 0 && (v2 & 0x80u) != 0 && !*((_BYTE *)SpinLock + 752) )
    {
      if ( (SpinLock[97] & 2) != 0 )
      {
        ++*(_DWORD *)(*(_QWORD *)(SpinLock[116] + 16) + 136LL);
      }
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && unk_1402338A2 < 0 )
      {
        *(_QWORD *)v36.Data4 = 0LL;
        *(_QWORD *)&v36.Data1 = SpinLock;
        McTemplateK0pq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TAIL_LOSS_PROBE_EVENT, &v36, SpinLock, 3);
      }
    }
    if ( (*((_DWORD *)SpinLock + 31) & 0x200) != 0 && *((_BYTE *)SpinLock + 181) > 2u )
    {
      TcpExitBHModeDuetoTimeout((__int64)SpinLock);
    }
    if ( TcpCanRetransmitTcbSend((__int64)SpinLock) )
    {
      v4 = *((_DWORD *)SpinLock + 28);
      if ( v4 == 2 )
      {
        if ( qword_1402334A0 )
        {
          InetTraceBasicDataCore(
            (__int64)&TcpInetTransport,
            0x610u,
            (_KPROCESS *)SpinLock[106],
            0,
            *((_WORD *)SpinLock + 409),
            **(int ***)(*(_QWORD *)SpinLock[4] + 16LL),
            *(_DWORD **)(SpinLock[4] + 16),
            *((_WORD *)SpinLock + 58),
            *((_WORD *)SpinLock + 59));
        }
      }
      else if ( qword_1402334A0 && v4 == 4 )
      {
        InetTraceBasicDataCore(
          (__int64)&TcpInetTransport,
          0x60Eu,
          (_KPROCESS *)SpinLock[106],
          0,
          *((_WORD *)SpinLock + 409),
          **(int ***)(*(_QWORD *)SpinLock[4] + 16LL),
          *(_DWORD **)(SpinLock[4] + 16),
          *((_WORD *)SpinLock + 58),
          *((_WORD *)SpinLock + 59));
      }
      TcpRtoTimeout((__int64)SpinLock);
      return 1;
    }
    goto LABEL_33;
  }
  if ( v3 != 32 )
  {
    if ( v3 == 64 )
    {
      TcpRackTimeout(SpinLock);
      return 1;
    }
LABEL_33:
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402338A1 & 0x20) != 0 )
    {
      v7 = SpinLock[3];
      if ( (SpinLock[15] & 8) != 0 )
      {
        v10 = 23;
        v9 = 1;
        v8 = 23;
      }
      else
      {
        v8 = *(_WORD *)(v7 + 24);
        v9 = 0;
        v10 = v8;
      }
      v11 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(v7 + 24),
              (SpinLock[15] & 8) != 0,
              1,
              *(const IN_ADDR **)(SpinLock[4] + 16),
              *(SCOPE_ID *)(SpinLock[4] + 8),
              *((_WORD *)SpinLock + 59));
      *(_QWORD *)v36.Data4 = 0LL;
      v12 = (__int64)v11;
      *(_QWORD *)&v36.Data1 = SpinLock;
      v13 = SOCKADDR_SIZE(v8);
      InetFormatLocalSockAddrAtDispatchLevel(SpinLock[3], v9, *(_QWORD *)SpinLock[4], *((_WORD *)SpinLock + 58));
      v14 = SOCKADDR_SIZE(v10);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DISCONNECT_TCB_RTO_TIMEOUT_V1,
        &v36,
        v14,
        v15,
        v13,
        v12,
        0,
        0,
        0,
        (char)SpinLock,
        0);
    }
LABEL_34:
    v6 = SpinLock[3];
    *((_DWORD *)SpinLock + 30) |= 0x200u;
    if ( *(_BYTE *)(v6 + 197) || SpinLock[5] )
    {
      TcpNotifyRetransmitTimeout((__int64)SpinLock);
    }
    TcpAbortTcbDelivery(SpinLock, -1073741643);
    return 0;
  }
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && unk_1402338A2 < 0 )
  {
    *(_QWORD *)&v36.Data1 = SpinLock;
    *(_QWORD *)v36.Data4 = 0LL;
    McTemplateK0pq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TAIL_LOSS_PROBE_EVENT, &v36, SpinLock, 2);
  }
  TcpPtoTimeout(SpinLock);
  return 1;
}
