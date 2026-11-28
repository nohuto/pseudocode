/*
 * XREFs of TcpTryToIncreaseBacklogTcbSend @ 0x140036CE0
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1400A1E28 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpTcbDelay @ 0x14002DCF0 (TcpTcbDelay.c)
 *     TcpComputeBacklogTcbSend @ 0x140036ED8 (TcpComputeBacklogTcbSend.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x140036F18 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

void __fastcall TcpTryToIncreaseBacklogTcbSend(__int64 a1, unsigned int a2)
{
  char v2; // r9
  unsigned int v5; // eax
  __int64 v6; // r8
  unsigned int *v7; // rdx
  unsigned int v8; // r10d
  unsigned int v9; // ecx
  unsigned int v10; // edi
  unsigned int v11; // ecx
  unsigned int v12; // r9d
  int v13; // eax
  _DWORD *v14; // rdx
  _QWORD v15[2]; // [rsp+40h] [rbp-38h] BYREF

  v2 = 0;
  if ( !SystemHasMemoryAvailable )
    return;
  v5 = *(unsigned __int8 *)(a1 + 790);
  if ( (_BYTE)v5 )
  {
    v6 = *(unsigned int *)(a1 + 168);
    v11 = *(_DWORD *)(a1 + 160) & (-1024 * v5);
    if ( *(_QWORD *)(a1 + 448) < (unsigned __int64)*(unsigned int *)(a1 + 168) >> 1 )
      return;
    v12 = *(_DWORD *)(a1 + 196);
    if ( v12 < (v5 >> 2) + (unsigned int)v6 && (v12 >= *(_DWORD *)(a1 + 200) || v12 < (unsigned int)v6 - (v5 >> 2)) )
      return;
    if ( (unsigned int)v6 >= v11 )
      return;
    *(_DWORD *)(a1 + 168) = v11;
    v7 = (unsigned int *)(a1 + 200);
    goto LABEL_13;
  }
  v6 = *(unsigned __int8 *)(a1 + 172);
  v7 = (unsigned int *)(a1 + 200);
  if ( (unsigned __int8)v6 < 0xFu )
  {
    v8 = *(_DWORD *)(a1 + 160);
    while ( 1 )
    {
      v9 = TcpBackLogRange[(unsigned __int8)v6];
      if ( v8 < v9 )
        break;
      if ( *(_QWORD *)(a1 + 448) < (unsigned __int64)v9 >> 1 )
        break;
      v10 = *(_DWORD *)(a1 + 196);
      if ( v10 < (v9 >> 2) + v9 && (v10 >= *v7 || v10 < v9 - (v9 >> 2)) )
        break;
      LOBYTE(v6) = v6 + 1;
      v2 = 1;
      *(_BYTE *)(a1 + 172) = v6;
      if ( (unsigned __int8)v6 >= 0xFu )
        goto LABEL_13;
    }
    if ( v2 )
    {
LABEL_13:
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_1402338A2 & 0x10) != 0 )
      {
        v15[1] = 0LL;
        v15[0] = a1;
        v13 = TcpComputeBacklogTcbSend(a1, v7, v6);
        McTemplateK0qqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_TCB_CHANGE_ISB,
          (unsigned int)v15,
          v13,
          *(_DWORD *)(a1 + 196),
          *(_DWORD *)(a1 + 160),
          *(_DWORD *)(a1 + 448),
          *v14,
          a1,
          0LL);
      }
      *(_DWORD *)(a1 + 120) |= 0x8000u;
      TcpTcbDelay(a1, a2);
    }
  }
}
