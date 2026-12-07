/*
 * XREFs of TcpTryToIncreaseBacklogTcbSend
 * Callers:
 *     TcpTcbCarefulDatagram
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     TcpComputeBacklogTcbSend
 *     TcpTcbDelay
 */

void __fastcall TcpTryToIncreaseBacklogTcbSend(__int64 a1, unsigned int a2)
{
  char v2; // r9
  unsigned int v5; // eax
  unsigned __int8 v6; // r8
  unsigned int *v7; // rdx
  unsigned int v8; // r10d
  unsigned int v9; // ecx
  unsigned int v10; // edi
  unsigned int v11; // r8d
  unsigned int v12; // ecx
  unsigned int v13; // r9d
  int v14; // eax
  _DWORD *v15; // rdx
  GUID v16; // [rsp+40h] [rbp-38h] BYREF

  v2 = 0;
  if ( !SystemHasMemoryAvailable )
  {
    return;
  }
  v5 = *(unsigned __int8 *)(a1 + 790);
  if ( (_BYTE)v5 )
  {
    v11 = *(_DWORD *)(a1 + 168);
    v12 = *(_DWORD *)(a1 + 160) & (-1024 * v5);
    if ( *(_QWORD *)(a1 + 448) < (unsigned __int64)*(unsigned int *)(a1 + 168) >> 1 )
    {
      return;
    }
    v13 = *(_DWORD *)(a1 + 196);
    if ( v13 < (v5 >> 2) + v11 && (v13 >= *(_DWORD *)(a1 + 200) || v13 < v11 - (v5 >> 2)) )
    {
      return;
    }
    if ( v11 >= v12 )
    {
      return;
    }
    *(_DWORD *)(a1 + 168) = v12;
    goto LABEL_13;
  }
  v6 = *(_BYTE *)(a1 + 172);
  v7 = (unsigned int *)(a1 + 200);
  if ( v6 < 0xFu )
  {
    v8 = *(_DWORD *)(a1 + 160);
    while ( 1 )
    {
      v9 = TcpBackLogRange[v6];
      if ( v8 < v9 )
      {
        break;
      }
      if ( *(_QWORD *)(a1 + 448) < (unsigned __int64)v9 >> 1 )
      {
        break;
      }
      v10 = *(_DWORD *)(a1 + 196);
      if ( v10 < (v9 >> 2) + v9 && (v10 >= *v7 || v10 < v9 - (v9 >> 2)) )
      {
        break;
      }
      ++v6;
      v2 = 1;
      *(_BYTE *)(a1 + 172) = v6;
      if ( v6 >= 0xFu )
      {
        goto LABEL_13;
      }
    }
    if ( v2 )
    {
LABEL_13:
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_1402338A2 & 0x10) != 0 )
      {
        *(_QWORD *)v16.Data4 = 0LL;
        *(_QWORD *)&v16.Data1 = a1;
        v14 = TcpComputeBacklogTcbSend(a1);
        McTemplateK0qqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_TCB_CHANGE_ISB,
          &v16,
          v14,
          *(_DWORD *)(a1 + 196),
          *(_DWORD *)(a1 + 160),
          *(_DWORD *)(a1 + 448),
          *v15);
      }
      *(_DWORD *)(a1 + 120) |= 0x8000u;
      TcpTcbDelay(a1, a2);
    }
  }
}
