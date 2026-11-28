/*
 * XREFs of McTemplateU0spjdpj_EtwWriteTransfer @ 0x1400552A4
 * Callers:
 *     TxfAdvanceBaseLsn @ 0x140112018 (TxfAdvanceBaseLsn.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

NTSTATUS McTemplateU0spjdpj_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v3; // rax
  _BYTE v5[16]; // [rsp+30h] [rbp-49h] BYREF
  const char *v6; // [rsp+40h] [rbp-39h]
  int v7; // [rsp+48h] [rbp-31h]
  int v8; // [rsp+4Ch] [rbp-2Dh]
  va_list v9; // [rsp+50h] [rbp-29h]
  __int64 v10; // [rsp+58h] [rbp-21h]
  __int64 v11; // [rsp+60h] [rbp-19h]
  __int64 v12; // [rsp+68h] [rbp-11h]
  va_list v13; // [rsp+70h] [rbp-9h]
  __int64 v14; // [rsp+78h] [rbp-1h]
  va_list v15; // [rsp+80h] [rbp+7h]
  __int64 v16; // [rsp+88h] [rbp+Fh]
  __int64 v17; // [rsp+90h] [rbp+17h]
  __int64 v18; // [rsp+98h] [rbp+1Fh]
  __int64 v19; // [rsp+D8h] [rbp+5Fh] BYREF
  va_list va; // [rsp+D8h] [rbp+5Fh]
  __int64 v21; // [rsp+E0h] [rbp+67h]
  __int64 v22; // [rsp+E8h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+E8h] [rbp+6Fh]
  __int64 v24; // [rsp+F0h] [rbp+77h] BYREF
  va_list va2; // [rsp+F0h] [rbp+77h]
  __int64 v26; // [rsp+F8h] [rbp+7Fh]
  va_list va3; // [rsp+100h] [rbp+87h] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v19 = va_arg(va1, _QWORD);
  v21 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v22 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v24 = va_arg(va3, _QWORD);
  v26 = va_arg(va3, _QWORD);
  v3 = -1LL;
  do
    ++v3;
  while ( aTxfadvancebase[v3] );
  v6 = "TxfAdvanceBaseLsn";
  v7 = v3 + 1;
  v8 = 0;
  va_copy(v9, va);
  v11 = v21;
  va_copy(v13, va1);
  va_copy(v15, va2);
  v17 = v26;
  v10 = 8LL;
  v12 = 16LL;
  v14 = 4LL;
  v16 = 8LL;
  v18 = 16LL;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, &txftrans_c16912, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)v5);
}
