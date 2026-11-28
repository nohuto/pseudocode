/*
 * XREFs of TcpUpdateBacklogTcbSend @ 0x140109DF8
 * Callers:
 *     TcpDequeueTcbSend @ 0x1400B2C70 (TcpDequeueTcbSend.c)
 * Callees:
 *     TcpTcbDelay @ 0x14002DCF0 (TcpTcbDelay.c)
 *     TcpComputeBacklogTcbSend @ 0x140036ED8 (TcpComputeBacklogTcbSend.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x140036F18 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x14006E5D0 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

void __fastcall TcpUpdateBacklogTcbSend(__int64 a1, unsigned int a2)
{
  char v4; // si
  int v5; // eax
  unsigned __int8 v6; // cl
  unsigned int v7; // r8d
  unsigned int v8; // edx
  unsigned int v9; // eax
  char v10; // bl
  LONG v11; // eax
  char StateEvent; // bl
  char v13; // al
  int v14; // eax
  __int64 v15; // [rsp+30h] [rbp-48h]
  __int64 v16; // [rsp+40h] [rbp-38h] BYREF
  __int64 v17; // [rsp+48h] [rbp-30h]

  v4 = 0;
  if ( SystemHasMemoryAvailable )
  {
    if ( KeReadStateEvent(LowMemoryEvent) || KeReadStateEvent(LowPagedPoolEvent) )
    {
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_1402338A2 & 1) != 0 )
      {
        v17 = 0LL;
        v16 = a1;
        StateEvent = KeReadStateEvent(LowPagedPoolEvent);
        v13 = KeReadStateEvent(LowMemoryEvent);
        McTemplateK0qqqq_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCP_ISB_BEGIN_THROTTLE,
          (__int64)&v16,
          0,
          0,
          v13,
          StateEvent);
      }
      SystemHasMemoryAvailable = 0;
    }
  }
  else if ( KeReadStateEvent(HighMemoryEvent) && KeReadStateEvent(HighPagedPoolEvent) )
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && byte_1402338A1 < 0 )
    {
      v17 = 0LL;
      v16 = a1;
      v10 = KeReadStateEvent(HighPagedPoolEvent);
      v11 = KeReadStateEvent(HighMemoryEvent);
      McTemplateK0qqqq_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCP_ISB_END_THROTTLE,
        (__int64)&v16,
        v11,
        v10,
        0,
        0);
    }
    SystemHasMemoryAvailable = 1;
  }
  v5 = *(unsigned __int8 *)(a1 + 790);
  if ( (_BYTE)v5 )
  {
    v9 = *(_DWORD *)(a1 + 160) & (-1024 * v5);
    if ( *(_DWORD *)(a1 + 168) <= v9 )
      return;
    *(_DWORD *)(a1 + 168) = v9;
    goto LABEL_12;
  }
  v6 = *(_BYTE *)(a1 + 172);
  if ( v6 )
  {
    v7 = *(_DWORD *)(a1 + 160);
    do
    {
      v8 = TcpBackLogRange[v6 - 1];
      if ( v6 >= 2u )
        v8 += TcpBackLogRange[v6 - 2];
      if ( v7 >= v8 >> 1 )
        break;
      --v6;
      v4 = 1;
      *(_BYTE *)(a1 + 172) = v6;
    }
    while ( v6 );
    if ( v4 )
    {
LABEL_12:
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_1402338A2 & 0x10) != 0 )
      {
        v17 = 0LL;
        v16 = a1;
        v14 = TcpComputeBacklogTcbSend(a1);
        LODWORD(v15) = *(_DWORD *)(a1 + 448);
        McTemplateK0qqqqq_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCP_TCB_CHANGE_ISB,
          (__int64)&v16,
          v14,
          *(_DWORD *)(a1 + 196),
          *(_DWORD *)(a1 + 160),
          v15,
          *(_DWORD *)(a1 + 200));
      }
      *(_DWORD *)(a1 + 120) |= 0x8000u;
      TcpTcbDelay(a1, a2);
    }
  }
}
