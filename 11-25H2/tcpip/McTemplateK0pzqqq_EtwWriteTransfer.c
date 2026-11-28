/*
 * XREFs of McTemplateK0pzqqq_EtwWriteTransfer @ 0x140105E0C
 * Callers:
 *     TcpDequeueTcbSend @ 0x1400B2C70 (TcpDequeueTcbSend.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C200 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0pzqqq_EtwWriteTransfer(REGHANDLE *a1, __int64 a2, const GUID *a3, ...)
{
  __int64 v3; // rax
  _BYTE v5[16]; // [rsp+30h] [rbp-39h] BYREF
  va_list v6; // [rsp+40h] [rbp-29h]
  __int64 v7; // [rsp+48h] [rbp-21h]
  const size_t *v8; // [rsp+50h] [rbp-19h]
  int v9; // [rsp+58h] [rbp-11h]
  int v10; // [rsp+5Ch] [rbp-Dh]
  va_list v11; // [rsp+60h] [rbp-9h]
  __int64 v12; // [rsp+68h] [rbp-1h]
  va_list v13; // [rsp+70h] [rbp+7h]
  __int64 v14; // [rsp+78h] [rbp+Fh]
  va_list v15; // [rsp+80h] [rbp+17h]
  __int64 v16; // [rsp+88h] [rbp+1Fh]
  __int64 v17; // [rsp+C8h] [rbp+5Fh] BYREF
  va_list va; // [rsp+C8h] [rbp+5Fh]
  __int64 v19; // [rsp+D0h] [rbp+67h]
  __int64 v20; // [rsp+D8h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+D8h] [rbp+6Fh]
  __int64 v22; // [rsp+E0h] [rbp+77h] BYREF
  va_list va2; // [rsp+E0h] [rbp+77h]
  va_list va3; // [rsp+E8h] [rbp+7Fh] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v17 = va_arg(va1, _QWORD);
  v19 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v20 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v22 = va_arg(va3, _QWORD);
  v7 = 8LL;
  va_copy(v6, va);
  v3 = -1LL;
  do
    ++v3;
  while ( *((_WORD *)&cchOriginalDestLength + v3) );
  v8 = &cchOriginalDestLength;
  v9 = 2 * v3 + 2;
  v10 = 0;
  va_copy(v11, va1);
  v12 = 4LL;
  va_copy(v13, va2);
  va_copy(v15, va3);
  v14 = 4LL;
  v16 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, &TCP_SEND_ADVANCE_V1, a3, 6u, (PEVENT_DATA_DESCRIPTOR)v5);
}
