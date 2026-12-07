/*
 * XREFs of McTemplateK0pqqzq_EtwWriteTransfer
 * Callers:
 *     TcpDequeueTcbSend
 *     TcpInjectFin
 *     TcpReceiveSack
 *     TcpShutdownTcb
 *     TcpTcbCarefulDatagram
 *     TcpTcbReassemblyCheckConflicts
 *     TcpTcbReassemblyInsertSegment
 *     TcpTcbReassemblyRateTimeout
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS McTemplateK0pqqzq_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  const wchar_t *v4; // rcx
  int v5; // eax
  __int64 v7; // rax
  int v8; // [rsp+30h] [rbp-49h] BYREF
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+40h] [rbp-39h] BYREF
  va_list v10; // [rsp+50h] [rbp-29h]
  __int64 v11; // [rsp+58h] [rbp-21h]
  va_list v12; // [rsp+60h] [rbp-19h]
  __int64 v13; // [rsp+68h] [rbp-11h]
  int *v14; // [rsp+70h] [rbp-9h]
  __int64 v15; // [rsp+78h] [rbp-1h]
  const wchar_t *v16; // [rsp+80h] [rbp+7h]
  int v17; // [rsp+88h] [rbp+Fh]
  int v18; // [rsp+8Ch] [rbp+13h]
  va_list v19; // [rsp+90h] [rbp+17h]
  __int64 v20; // [rsp+98h] [rbp+1Fh]
  __int64 v21; // [rsp+D8h] [rbp+5Fh] BYREF
  va_list va; // [rsp+D8h] [rbp+5Fh]
  __int64 v23; // [rsp+E0h] [rbp+67h] BYREF
  va_list va1; // [rsp+E0h] [rbp+67h]
  __int64 v25; // [rsp+E8h] [rbp+6Fh]
  const wchar_t *v26; // [rsp+F0h] [rbp+77h]
  va_list va2; // [rsp+F8h] [rbp+7Fh] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v21 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v23 = va_arg(va2, _QWORD);
  v25 = va_arg(va2, _QWORD);
  v26 = va_arg(va2, const wchar_t *);
  v11 = 8LL;
  va_copy(v10, va);
  v8 = 0;
  va_copy(v12, va1);
  v4 = v26;
  v14 = &v8;
  v13 = 4LL;
  v15 = 4LL;
  if ( v26 )
  {
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( v26[v7] );
    v5 = 2 * v7 + 2;
  }
  else
  {
    v5 = 10;
  }
  v17 = v5;
  v18 = 0;
  if ( !v26 )
  {
    v4 = L"NULL";
  }
  v20 = 4LL;
  v16 = v4;
  va_copy(v19, va2);
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 6u, &v9);
}
