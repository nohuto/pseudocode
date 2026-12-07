/*
 * XREFs of McTemplateK0pzqqp_EtwWriteTransfer
 * Callers:
 *     TcpCompleteTcbSend
 *     TcpCreateAndConnectTcbComplete
 *     TcpInspectCompleteTcbSend
 *     TcpTcbReceive
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS McTemplateK0pzqqp_EtwWriteTransfer(REGHANDLE *a1, __int64 a2, const GUID *a3, ...)
{
  const wchar_t *v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+30h] [rbp-39h] BYREF
  va_list v9; // [rsp+40h] [rbp-29h]
  __int64 v10; // [rsp+48h] [rbp-21h]
  const wchar_t *v11; // [rsp+50h] [rbp-19h]
  int v12; // [rsp+58h] [rbp-11h]
  int v13; // [rsp+5Ch] [rbp-Dh]
  va_list v14; // [rsp+60h] [rbp-9h]
  __int64 v15; // [rsp+68h] [rbp-1h]
  va_list v16; // [rsp+70h] [rbp+7h]
  __int64 v17; // [rsp+78h] [rbp+Fh]
  va_list v18; // [rsp+80h] [rbp+17h]
  __int64 v19; // [rsp+88h] [rbp+1Fh]
  __int64 v20; // [rsp+C8h] [rbp+5Fh] BYREF
  va_list va; // [rsp+C8h] [rbp+5Fh]
  const wchar_t *v22; // [rsp+D0h] [rbp+67h]
  __int64 v23; // [rsp+D8h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+D8h] [rbp+6Fh]
  __int64 v25; // [rsp+E0h] [rbp+77h] BYREF
  va_list va2; // [rsp+E0h] [rbp+77h]
  va_list va3; // [rsp+E8h] [rbp+7Fh] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v20 = va_arg(va1, _QWORD);
  v22 = va_arg(va1, const wchar_t *);
  va_copy(va2, va1);
  v23 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v25 = va_arg(va3, _QWORD);
  v10 = 8LL;
  v4 = v22;
  va_copy(v9, va);
  if ( v22 )
  {
    v5 = -1LL;
    do
    {
      ++v5;
    }
    while ( v22[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10;
  }
  v12 = v6;
  v13 = 0;
  v15 = 4LL;
  va_copy(v14, va1);
  if ( !v22 )
  {
    v4 = L"NULL";
  }
  v11 = v4;
  va_copy(v16, va2);
  v17 = 4LL;
  va_copy(v18, va3);
  v19 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(a1, &TCP_SEND_COMPLETE_V1, a3, 6u, &v8);
}
