/*
 * XREFs of McTemplateU0spjdd_EtwWriteTransfer @ 0x140053218
 * Callers:
 *     TxfStartRm @ 0x14029E434 (TxfStartRm.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 */

NTSTATUS McTemplateU0spjdd_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v3; // rax
  _BYTE v5[16]; // [rsp+30h] [rbp-31h] BYREF
  const char *v6; // [rsp+40h] [rbp-21h]
  int v7; // [rsp+48h] [rbp-19h]
  int v8; // [rsp+4Ch] [rbp-15h]
  va_list v9; // [rsp+50h] [rbp-11h]
  __int64 v10; // [rsp+58h] [rbp-9h]
  __int64 v11; // [rsp+60h] [rbp-1h]
  __int64 v12; // [rsp+68h] [rbp+7h]
  va_list v13; // [rsp+70h] [rbp+Fh]
  __int64 v14; // [rsp+78h] [rbp+17h]
  va_list v15; // [rsp+80h] [rbp+1Fh]
  __int64 v16; // [rsp+88h] [rbp+27h]
  __int64 v17; // [rsp+C8h] [rbp+67h] BYREF
  va_list va; // [rsp+C8h] [rbp+67h]
  __int64 v19; // [rsp+D0h] [rbp+6Fh]
  __int64 v20; // [rsp+D8h] [rbp+77h] BYREF
  va_list va1; // [rsp+D8h] [rbp+77h]
  va_list va2; // [rsp+E0h] [rbp+7Fh] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v17 = va_arg(va1, _QWORD);
  v19 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v20 = va_arg(va2, _QWORD);
  v3 = -1LL;
  do
    ++v3;
  while ( aTxfstartrm[v3] );
  v6 = "TxfStartRm";
  v7 = v3 + 1;
  v8 = 0;
  va_copy(v9, va);
  v11 = v19;
  v10 = 8LL;
  va_copy(v13, va1);
  va_copy(v15, va2);
  v12 = 16LL;
  v14 = 4LL;
  v16 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, &txfcallbacks_c28086, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)v5);
}
