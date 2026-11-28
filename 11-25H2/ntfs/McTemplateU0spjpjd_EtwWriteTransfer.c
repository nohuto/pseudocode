/*
 * XREFs of McTemplateU0spjpjd_EtwWriteTransfer @ 0x140054310
 * Callers:
 *     TxfFsctlModifyRm @ 0x140108810 (TxfFsctlModifyRm.c)
 *     TxfAdvanceBaseLsn @ 0x140112018 (TxfAdvanceBaseLsn.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 */

NTSTATUS McTemplateU0spjpjd_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, const char *a3, ...)
{
  __int64 v3; // rax
  int v4; // eax
  _BYTE v6[16]; // [rsp+30h] [rbp-49h] BYREF
  const char *v7; // [rsp+40h] [rbp-39h]
  int v8; // [rsp+48h] [rbp-31h]
  int v9; // [rsp+4Ch] [rbp-2Dh]
  va_list v10; // [rsp+50h] [rbp-29h]
  __int64 v11; // [rsp+58h] [rbp-21h]
  __int64 v12; // [rsp+60h] [rbp-19h]
  __int64 v13; // [rsp+68h] [rbp-11h]
  va_list v14; // [rsp+70h] [rbp-9h]
  __int64 v15; // [rsp+78h] [rbp-1h]
  __int64 v16; // [rsp+80h] [rbp+7h]
  __int64 v17; // [rsp+88h] [rbp+Fh]
  va_list v18; // [rsp+90h] [rbp+17h]
  __int64 v19; // [rsp+98h] [rbp+1Fh]
  __int64 v20; // [rsp+D8h] [rbp+5Fh] BYREF
  va_list va; // [rsp+D8h] [rbp+5Fh]
  __int64 v22; // [rsp+E0h] [rbp+67h]
  __int64 v23; // [rsp+E8h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+E8h] [rbp+6Fh]
  __int64 v25; // [rsp+F0h] [rbp+77h]
  va_list va2; // [rsp+F8h] [rbp+7Fh] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v20 = va_arg(va1, _QWORD);
  v22 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v23 = va_arg(va2, _QWORD);
  v25 = va_arg(va2, _QWORD);
  if ( a3 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( a3[v3] );
    v4 = v3 + 1;
  }
  else
  {
    v4 = 5;
  }
  v8 = v4;
  v9 = 0;
  v11 = 8LL;
  va_copy(v10, va);
  if ( !a3 )
    a3 = "NULL";
  v12 = v22;
  v7 = a3;
  va_copy(v14, va1);
  v16 = v25;
  va_copy(v18, va2);
  v13 = 16LL;
  v15 = 8LL;
  v17 = 16LL;
  v19 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)v6);
}
