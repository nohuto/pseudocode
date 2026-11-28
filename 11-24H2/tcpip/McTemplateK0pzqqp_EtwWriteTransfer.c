/*
 * XREFs of McTemplateK0pzqqp_EtwWriteTransfer @ 0x1400F4694
 * Callers:
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     TcpCompleteTcbSend @ 0x14002B830 (TcpCompleteTcbSend.c)
 *     TcpCreateAndConnectTcbComplete @ 0x140062B10 (TcpCreateAndConnectTcbComplete.c)
 *     TcpInspectCompleteTcbSend @ 0x1400F45A0 (TcpInspectCompleteTcbSend.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C1C0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0pzqqp_EtwWriteTransfer(
        REGHANDLE *a1,
        _DWORD a2,
        const GUID *a3,
        __int64 a4,
        const wchar_t *a5,
        char a6,
        ...)
{
  const wchar_t *v7; // rcx
  __int64 v8; // rax
  int v9; // eax
  _BYTE v11[16]; // [rsp+30h] [rbp-39h] BYREF
  __int64 *v12; // [rsp+40h] [rbp-29h]
  __int64 v13; // [rsp+48h] [rbp-21h]
  const wchar_t *v14; // [rsp+50h] [rbp-19h]
  int v15; // [rsp+58h] [rbp-11h]
  int v16; // [rsp+5Ch] [rbp-Dh]
  char *v17; // [rsp+60h] [rbp-9h]
  __int64 v18; // [rsp+68h] [rbp-1h]
  va_list v19; // [rsp+70h] [rbp+7h]
  __int64 v20; // [rsp+78h] [rbp+Fh]
  va_list v21; // [rsp+80h] [rbp+17h]
  __int64 v22; // [rsp+88h] [rbp+1Fh]
  __int64 v23; // [rsp+C8h] [rbp+5Fh] BYREF
  __int64 v24; // [rsp+E0h] [rbp+77h] BYREF
  va_list va; // [rsp+E0h] [rbp+77h]
  va_list va1; // [rsp+E8h] [rbp+7Fh] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v24 = va_arg(va1, _QWORD);
  v23 = a4;
  v13 = 8LL;
  v7 = a5;
  v12 = &v23;
  if ( a5 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a5[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10;
  }
  v15 = v9;
  v16 = 0;
  v18 = 4LL;
  v17 = &a6;
  if ( !a5 )
    v7 = L"NULL";
  v14 = v7;
  va_copy(v19, va);
  v20 = 4LL;
  va_copy(v21, va1);
  v22 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(a1, &TCP_SEND_COMPLETE_V1, a3, 6u, (PEVENT_DATA_DESCRIPTOR)v11);
}
