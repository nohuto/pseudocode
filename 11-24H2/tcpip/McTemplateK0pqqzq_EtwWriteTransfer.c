/*
 * XREFs of McTemplateK0pqqzq_EtwWriteTransfer @ 0x140121D6C
 * Callers:
 *     TcpInjectFin @ 0x140036FB8 (TcpInjectFin.c)
 *     TcpShutdownTcb @ 0x1400841A4 (TcpShutdownTcb.c)
 *     TcpReceiveSack @ 0x1400A0870 (TcpReceiveSack.c)
 *     TcpTcbReassemblyCheckConflicts @ 0x1400A19B0 (TcpTcbReassemblyCheckConflicts.c)
 *     TcpTcbCarefulDatagram @ 0x1400A1A68 (TcpTcbCarefulDatagram.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1400A41A0 (TcpTcbReassemblyInsertSegment.c)
 *     TcpDequeueTcbSend @ 0x1400B28B0 (TcpDequeueTcbSend.c)
 *     TcpTcbReassemblyRateTimeout @ 0x140154D4C (TcpTcbReassemblyRateTimeout.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C1C0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0pqqzq_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, __int64 a4, ...)
{
  const wchar_t *v5; // rcx
  int v6; // eax
  __int64 v8; // rax
  int v9; // [rsp+30h] [rbp-49h] BYREF
  _BYTE v10[16]; // [rsp+40h] [rbp-39h] BYREF
  __int64 *v11; // [rsp+50h] [rbp-29h]
  __int64 v12; // [rsp+58h] [rbp-21h]
  va_list v13; // [rsp+60h] [rbp-19h]
  __int64 v14; // [rsp+68h] [rbp-11h]
  int *v15; // [rsp+70h] [rbp-9h]
  __int64 v16; // [rsp+78h] [rbp-1h]
  const wchar_t *v17; // [rsp+80h] [rbp+7h]
  int v18; // [rsp+88h] [rbp+Fh]
  int v19; // [rsp+8Ch] [rbp+13h]
  va_list v20; // [rsp+90h] [rbp+17h]
  __int64 v21; // [rsp+98h] [rbp+1Fh]
  __int64 v22; // [rsp+D8h] [rbp+5Fh] BYREF
  __int64 v23; // [rsp+E0h] [rbp+67h] BYREF
  va_list va; // [rsp+E0h] [rbp+67h]
  __int64 v25; // [rsp+E8h] [rbp+6Fh]
  const wchar_t *v26; // [rsp+F0h] [rbp+77h]
  va_list va1; // [rsp+F8h] [rbp+7Fh] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v23 = va_arg(va1, _QWORD);
  v25 = va_arg(va1, _QWORD);
  v26 = va_arg(va1, const wchar_t *);
  v22 = a4;
  v12 = 8LL;
  v11 = &v22;
  v9 = 0;
  va_copy(v13, va);
  v5 = v26;
  v15 = &v9;
  v14 = 4LL;
  v16 = 4LL;
  if ( v26 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( v26[v8] );
    v6 = 2 * v8 + 2;
  }
  else
  {
    v6 = 10;
  }
  v18 = v6;
  v19 = 0;
  if ( !v26 )
    v5 = L"NULL";
  v21 = 4LL;
  v17 = v5;
  va_copy(v20, va1);
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 6u, (PEVENT_DATA_DESCRIPTOR)v10);
}
