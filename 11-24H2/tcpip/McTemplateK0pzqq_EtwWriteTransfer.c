/*
 * XREFs of McTemplateK0pzqq_EtwWriteTransfer @ 0x140106D14
 * Callers:
 *     TcpTcbSend @ 0x14002F6C0 (TcpTcbSend.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C1C0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0pzqq_EtwWriteTransfer(REGHANDLE *a1, __int64 a2, const GUID *a3, ...)
{
  __int64 v3; // rax
  _BYTE v5[16]; // [rsp+30h] [rbp-21h] BYREF
  va_list v6; // [rsp+40h] [rbp-11h]
  __int64 v7; // [rsp+48h] [rbp-9h]
  const size_t *v8; // [rsp+50h] [rbp-1h]
  int v9; // [rsp+58h] [rbp+7h]
  int v10; // [rsp+5Ch] [rbp+Bh]
  va_list v11; // [rsp+60h] [rbp+Fh]
  __int64 v12; // [rsp+68h] [rbp+17h]
  va_list v13; // [rsp+70h] [rbp+1Fh]
  __int64 v14; // [rsp+78h] [rbp+27h]
  __int64 v15; // [rsp+B8h] [rbp+67h] BYREF
  va_list va; // [rsp+B8h] [rbp+67h]
  __int64 v17; // [rsp+C0h] [rbp+6Fh]
  __int64 v18; // [rsp+C8h] [rbp+77h] BYREF
  va_list va1; // [rsp+C8h] [rbp+77h]
  va_list va2; // [rsp+D0h] [rbp+7Fh] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v15 = va_arg(va1, _QWORD);
  v17 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v18 = va_arg(va2, _QWORD);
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
  v14 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, &TCP_SEND_TRANSMITTED, a3, 5u, (PEVENT_DATA_DESCRIPTOR)v5);
}
